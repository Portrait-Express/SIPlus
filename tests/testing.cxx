#include "testing.hxx"
#include "siplus/parser.hxx"
#include "siplus/util.hxx"
#include <concepts>
#include <exception>

using namespace SIPLUS_NAMESPACE;

TestLogEntryBuilder::TestLogEntryBuilder(TestLoggerChannel* channel, TestLoggerSeverity severity) 
    : channel_(channel), severity_() { }

TestLogEntryBuilder::~TestLogEntryBuilder() noexcept {
    channel_->add(TestLogEntry{
        .severity = severity_,
        .timestamp = timestamp_,
        .message = ss_.str(),
    });
}

TestLoggerChannel::TestLoggerChannel() noexcept {}

TestLoggerChannel& TestLoggerChannel::add(TestLogEntry entry) noexcept {
    entries_.emplace_back(entry);

    return *this;
}

TestLogEntryBuilder TestLoggerChannel::log(TestLoggerSeverity severity) noexcept {
    return TestLogEntryBuilder(this, severity);
}

std::list<TestLogEntry> TestLoggerChannel::entries() const noexcept {
    return std::list<TestLogEntry>{entries_};
}


void swap(TestLogEntryBuilder& first, TestLogEntryBuilder& other) {
    using namespace std;

    swap(first.ss_, other.ss_);
    swap(first.channel_, other.channel_);
    swap(first.timestamp_, other.timestamp_);
}

TestingContext::TestingContext(const TestDescriptor *test) noexcept 
    : test_(test) { }


std::list<TestLogEntry> TestingContext::log() const {
    return log_.entries();
}

TestLogEntryBuilder TestingContext::err() noexcept {
    return log_.log(TestLoggerSeverity::ERROR);
}

TestLogEntryBuilder TestingContext::warn() noexcept {
    return log_.log(TestLoggerSeverity::WARN);
}

TestLogEntryBuilder TestingContext::out() noexcept {
    return log_.log(TestLoggerSeverity::INFO);
}


TestDescriptor::TestDescriptor(
    TestCategory *category, 
    std::string name, 
    impl_type implementation
) noexcept : category_(category), name_(name), impl_(implementation) { 
    category->register_test(this);
}

const TestCategory* TestDescriptor::category() const {
    return category_;
}

std::string TestDescriptor::name() const {
    return category_->name() + "/" + name_;
}

TestResult TestDescriptor::invoke() const noexcept {
    bool passed = true;
    std::optional<std::exception_ptr> exception;
    auto context = TestingContext{this};
    auto start = std::chrono::system_clock::now();

    try {
        impl_(&context);
    } catch(...) {
        passed = false;
        exception = std::current_exception();
    }

    return TestResult{
        .test = this,
        .passed = passed,
        .log = context.log(),
        .exception = exception,
        .runtime = std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::system_clock::now() - start)
    };
}



void TestCategory::register_test(TestDescriptor *test) noexcept {
    tests_.emplace_back(test);
}

std::string TestCategory::name() const {
    if(parent_ != nullptr) {
        return parent_->name() + "/" + name_;
    } else {
        return name_;
    }
}

CategoryResult TestCategory::run_all() const {
    std::list<TestResult> results;
    auto startTime = std::chrono::system_clock::now();

    for(auto test : tests_) {
        auto result = test->invoke();
        results.emplace_back(result);
    }

    for(auto category : categories_) {
        auto result = category->run_all();

        for(auto result : result.results) {
            results.emplace_back(result);
        }
    }

    using namespace std::chrono;
    return CategoryResult{
        .category = this,
        .results = results,
        .duration = duration_cast<milliseconds>(system_clock::now() - startTime)
    };
}

std::string stringify_exception(std::exception_ptr ex) {
    try {
        std::rethrow_exception(ex);
    } catch(const TestFailure& e) {
        std::stringstream ss;
        ss << e.what() << '\n' << e.stacktrace;
        return ss.str();
    } catch(const SIPlusException& e) {
        std::stringstream ss;
        ss << e.what() << '\n' << e.stacktrace;
        return ss.str();
    } catch(const std::exception& e) {
        return e.what();
    } catch(...) {
        return "Unknown exception type. (Caught with catch(...))";
    }
}

//==================
// expect
//==================

UnknownDataTypeContainer do_expression(
    const std::string& expression, 
    const UnknownDataTypeContainer& defaultData,
    const Extras extra
) {
    Parser parser;
    ParseOpts opts;

    if(extra.size() > 0) {
        for(auto [key, value] : extra) {
            opts.globals.push_back(key);
        }
    }

    auto retriever = parser.get_expression(expression, opts);
    return retriever->invoke(defaultData, extra);
}

std::string do_interpolation(
    const std::string& expression, 
    const UnknownDataTypeContainer& defaultData,
    const Extras extra
) {
    Parser parser;
    ParseOpts opts;

    if(extra.size() > 0) {
        for(auto [key, value] : extra) {
            opts.globals.push_back(key);
        }
    }

    auto retriever = parser.get_interpolation(expression, opts);
    return retriever->construct(defaultData, extra);
}

void expect::expect(bool condition, std::string message) {
    if(!condition) {
        throw_expect_failed(message);
    }
}

void expect::expression(
    const std::string& expression, 
    const SIPlus::UnknownDataTypeContainer& expected,
    const SIPlus::UnknownDataTypeContainer& defaultData,
    const std::unordered_map<std::string, UnknownDataTypeContainer> extra
) {
    auto result = do_expression(expression, defaultData, extra);
    if(result != expected) {
        throw TestFailure{util::to_string(
            "Expected the result of '", expression, "' to equal ", expected, ". "
            "Recieved ", result, "."
        )};
    }
}

void expect::interpolation(
    const std::string& text, 
    const std::string& expected,
    const SIPlus::UnknownDataTypeContainer& defaultData,
    const std::unordered_map<std::string, SIPlus::UnknownDataTypeContainer> extra
) {
    auto result = do_interpolation(text, defaultData, extra);
    if(result != expected) {
        throw TestFailure{util::to_string(
            "Expected the result of '", text, "' to equal ", expected, ". "
            "Recieved ", result, "."
        )};
    }
}

void expect::to_throw(const std::function<void()> callback, std::string message) {
    try {
        callback();
        throw std::runtime_error{message};
    } catch(...) { }
}
