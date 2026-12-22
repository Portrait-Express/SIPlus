# `SIPlus::Function`
You can add a new custom function, for a template to use, in code by implementing 
`SIPlus::Function`, and providing it to `SIPlusParserContext::emplace_function`. 

Below is an example of a simple function that just returns the value of the first 
parameter it receives.

We break function calls into two steps, `Function::value` and `ValueRetriever::retrieve`. This 
allows us to do parameter validation at the time of parsing the expression. This allows us to fail
early (at the parsing stage) if there is an invalid number of parameters passed to a function 
call, rather than having to invoke the template first to find out that there is an issue with the 
code itself.

Also see [example/function](../../example/function/main.cpp) for a full example.

```cpp
#include <siplus/siplus.hxx>

using namespace SIPlus;

/**
 * A ValueRetriever is a class that represents a part of an expression that 
 * returns a value. An `Expression` is a simple entrypoint wrapper around the 
 * `ValueRetriever`.
 */
struct TestImpl : public ValueRetriever {
    TestImpl(std::shared_ptr<ValueRetriever> nested) : nested_(nested) {}

    /**
     * The `retrieve` function is the actual implementation that will invoke the logic of the 
     * function. This will be called, on average, once per invocation of the template, depending 
     * upon the actual code path of the template when it is invoked. It is possible for this to 
     * be invoked many times (for example in a user function), or zero times (a branch of an `if` 
     * that was not called).
     */
    UnknownDataTypeContainer retrieve(InvocationContext& ctx) const override {
        // We can invoke the first ValueRetriever our Function implementation got to return the 
        // first value this call received.
        return nested_->retrieve(ctx);
    }

private:
    std::shared_ptr<text::ValueRetriever> nested_;
};

/**
 * This is your custom implementation of `Function`. This will be invoked once, when parsing, 
 * for each time your function appears in the template.
 */
struct TestFunc : public Function {
    // You provide the name of your function in the base `Function::Function` constructor. This 
    // name is the actual name that users of your function will write in a template.
    TestFunc() : Function("test") {}

    std::shared_ptr<ValueRetriever> value(
        // "parent" is the value piped with `|`. This will be `nullptr` if it was not provided.
        std::shared_ptr<ValueRetriever> parent, 

        // This is the list of parameters provided to your function call. Every item in this list 
        // is guaranteed to not be `nullptr`.
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override {
        /**
         * aggregateParameters() is a utility function provided that returns a 
         * number of parameters, using the parent as the first parameter if it was specififed.
         * It returns a tuple of the size the template parameter specifies, of parameters.
         * You can provide a second template argument to provide a maximum number of additional 
         * optional parameters.
         */
        auto [ input ] = aggregateParameters<1>(parent, parameters);

        //Instead of above you could do ********
        std::shared_ptr<ValueRetriever> input;
        if(parent) {
            input = parent;
        } else {
            if(parameters.size() != 1) {
                throw std::runtime_error{"not enough parameters for 'test'"};
            }
            input = parameters[1];
        }
        //**************************************


        //-------------
        // If you had an optional parameter.
                     
        auto [ input, optional ] = aggregateParameters<1, 1>(parent, parameters);

        // `optional` might be `nullptr`
        if(optional) {
            ...
        }
        //-------------

        return std::make_shared<TestImpl>(input);
    }
};

int main() {
    Parser p;
    p.context().emplace_function<TestFunc>();
}
```
