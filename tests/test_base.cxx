#include "siplus/context.hxx"
#include "siplus/parser.hxx"
#include "siplus/util.hxx"
#include "testing.hxx"

using namespace SIPLUS_NAMESPACE;

CATEGORY(Base)
CATEGORY_SUB(Interpolation, Base);
CATEGORY_SUB(Expression, Base);
CATEGORY_SUB(Variables, Expression);


TEST(Accessor, Expression) {
    expect::expression("$.x", 2);
}

TEST(Indexer, Expression) {
    expect::expression(R"($["x"])", 2);
    expect::expression(R"([1, 2] | [1])", 2);
}

TEST(Base, Variables) {
    auto extra = make_data(test_data());

    expect::expression("var $A = ($.x); $A", 2);
    expect::expression("var $A = 123; $A", 123);
    expect::expression("var $A = 123; $A = 234; $A", 234);
    expect::expression("$extra.x", make_data(2), UnknownDataTypeContainer{}, {{ "extra", extra }});
}

TEST(Const, Variables) {
    expect::expression("const var $A = ($.x); $A", 2);
    expect::expression("const var $A = 3; $A", 3);
    expect::to_throw([&]() {
        expect::expression("const var $a = 2; $a = 5; $a", 5);
    }, "Expected parser to throw on attempting to mutate a const variable.");
}

TEST(Persist, Variables) {
    Parser parser;

    auto expression = parser.get_expression("persist const var $A = rand; $A");
    auto v1 = expression->invoke();
    auto v2 = expression->invoke();

    expect::expect(v1 == v2, "Persist value changed across two invocations.");
    expect::expression("persist const var $A = ($.x); $A", 2);
}

TEST(InsideScope, Variables) {
    expect::expression("(var $r = 2; $r)", 2);
}

TEST(Functions, Expression) {
    expect::expression("@test => ( 2 ); @test", 2);
    expect::expression("@test(val) => ( $val.x ); @test $", 2);
}

TEST(Scope, Expression) {
    expect::expression("@test => ( @a => (2); @a ); @test", 2);
    expect::to_throw([](){
        expect::expression("@test => ( @a => (2); @a ); @a", 2);
    }, "Expected cross-scope function invocation to throw");
    expect::to_throw([](){
        expect::expression("@test => ( var $a = 2; $a ); $a", 2);
    }, "Expected cross-scope variable access to throw");
}

TEST(Arrays, Expression) {
    expect::expression<std::vector<long>>(R"([1,2,3])", {1,2,3});
    expect::expression<std::vector<std::string>>(R"(["hello", "test"])", {"hello", "test"});
    expect::expression(R"(["hello", "test"] | [1])", "test");
    expect::expression(R"(var $i = 2; [1, 2, 3] | [$i])", 3);
}

TEST(Accessor, Interpolation) {
    expect::interpolation("TEST { $.x } HELLO", "TEST 2 HELLO");
}

TEST(Variables, Interpolation) {
    expect::interpolation("{ var $A = 123; \"\" }{ $A }", "123");
}

TEST(Functions, Interpolation) {
    expect::interpolation("{ @test => ( 2 ); \"\" }{ @test }", "2");
}

TEST(Scope, Interpolation) {
    expect_throw([](){
        expect::interpolation("{ @test => ( @a => (2); @a ); \"\" }{ @a }", "2");
    });

    expect_throw([](){
        expect::interpolation("{ persist var $set = set_new; @test => ( $a = 2; $a ); \"\" }{ $a }", "2");
    });
}

TEST(LoopingStatement, Interpolation) {
    expect::interpolation(
        "{# $.users } Id { $.id } is { $.username } - { $.email } {//}",
        " Id 1 is root - root@example.com  Id 2 is Admin - admin@example.com "
    );
}

TEST(Conditional, Interpolation) {
    expect::interpolation("{? true }A{?: true }B{:}C{//}", "A");
    expect::interpolation("{? false }A{?: true }B{:}C{//}", "B");
    expect::interpolation("{? false }A{?: false }B{: var $a = 2; null }{ $a }{//}", "2");
}

TEST(ConstMultipleInvocation, Expression) {
    auto expression = get_test_context().get_expression("const var $a = 2; $a");
    auto result1 = expression->invoke();
    auto result2 = expression->invoke();

    expect::expect(result1.as<types::IntegerType>() == 2, util::to_string(
        "Expected (first)\"const var $a = 2; $a\" to be 2. Got ", 
        result1.as<types::IntegerType>()
    ));

    expect::expect(result1.as<types::IntegerType>() == 2, util::to_string(
        "Expected (second)\"const var $a = 2; $a\" to be 2. Got ", 
        result2.as<types::IntegerType>()
    ));
}


CATEGORY_SUB(Operators, Expression);

CATEGORY_SUB(OperatorUnary, Operators);

TEST(Negative, OperatorUnary) {
    expect::expression("var $a = 1; -$a", -1);
    expect::expression("var $a = 1.123; -$a", -1.123);
}

TEST(Negate, OperatorUnary) {
    expect::expression("var $a = 1; !$a", false);
    expect::expression("var $a = false; !$a", true);
}



CATEGORY_SUB(OperatorBinary, Operators);

TEST(Add, OperatorBinary) {
    expect::expression("2 + 3", 5);
    expect::expression("4 + 3.7", 7.7);
}

TEST(Subtract, OperatorBinary) {
    expect::expression("2 - 3", -1);
    expect::expression("4 - 3.7", 4 - 3.7); // (4 - 3.7) != 0.3 - I love floats
}

TEST(Multiply, OperatorBinary) {
    expect::expression("2 * 3", 6);
    expect::expression("0.3 * 4", 1.2);
}

TEST(Divide, OperatorBinary) {
    expect::expression("16 / 4", 4);
    expect::expression("12 / 5", 2.4);
}

TEST(LessThan, OperatorBinary) {
    expect::expression("2 < 3", true);
    expect::expression("3 < 3", false);
    expect::expression("4 < 3.7", false);
}

TEST(GreaterThan, OperatorBinary) {
    expect::expression("2 > 3", false);
    expect::expression("3 > 3", false);
    expect::expression("4 > 3.7", true);
}

TEST(LessThanEqual, OperatorBinary) {
    expect::expression("2 <= 3", true);
    expect::expression("3 <= 3", true);
    expect::expression("4 <= 3.7", false);
}

TEST(GreaterThanEqual, OperatorBinary) {
    expect::expression("2 >= 3", false);
    expect::expression("3 >= 3", true);
    expect::expression("4 >= 3.7", true);
}

TEST(Equal, OperatorBinary) {
    expect::expression("2 == 3", false);
    expect::expression("3 == 3", true);
}

TEST(NotEqual, OperatorBinary) {
    expect::expression("2 != 3", true);
    expect::expression("3 != 3", false);
}

TEST(And, OperatorBinary) {
    expect::expression("true && true", true);
    expect::expression("false && true", false);
    expect::expression("true && false", false);
    expect::expression("false && false", false);
}

TEST(Or, OperatorBinary) {
    expect::expression("true || true", true);
    expect::expression("false || true", true);
    expect::expression("true || false", true);
    expect::expression("false || false", false);
}



CATEGORY_SUB(Misc, Base)

TEST(GH_2, Misc) {
    //Variables not defined in parameters / segfaulting
    expect::interpolation(
        "{ add $job 3 }", 
        "5", 
        UnknownDataTypeContainer{}, 
        { {"job", make_data<types::IntegerType>(2)} }
    );
}



int test_base(int, char** const) {
    auto result = RUN_CATEGORY(Base);
    std::cout << result << std::endl;

    return result.passed() ? 0 : 1;
}
