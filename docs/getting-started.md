# Getting Started (User Guide)

## Requriements
This guide requires, and assumes, that you are familiar with basic object structures, and possibly
some simple programming concepts if you desire to dig deeper into features such as variables, 
functions, or arrays.

We will be using JSON throughout the document to provide an example of what an input for a template
may look like. In reality you can provide almost any form of data you desire to a template, 
depending on how you use the library in your systems.

## Introduction

In the following examples we will use the following structure to provide the example data, the
template itself, and the result of running said template.

##### Data
```json
Some JSON data will be here, such as
{ "firstName": "John", "content": "output" }
```

##### Template 
``` 
This is the { $.content } of the template, { $.firstName }.
```

##### Output
```
This is the output of the template, John.
```

---

# Template Mode

SIPlus has two modes in which you may write templates. The first one is simply "template" mode. In 
template mode, you can write a generic template, to which a value can be provided later by some
system, and the template will resolve to some text you can use however you want.

##### Data
```json
{ "orderId": "123456", "firstName": "John", "lastName": "Doe", "totalCents": 5999 }
```

##### Template 
``` 
Order #{ $.orderId } Placed!

Hello { $.firstName } { $.lastName }, your order for ${ $.totalCents / 1000 } was successfully submitted!
```

##### Output
```
Order #123456 Placed!

Hello John Doe, your order for $59.99 was successfully submitted!
```

As you can see, any output contained in `{}` braces is interpreted as an expression using the input 
data. The content inside these `{}` braces is an "expression". This is the second mode that a 
template can be, you can find more information on expressions [here](#Expression Mode). For now,
don't worry too much about the actual expressions, as we will be keeping them simple while discussing
"template" mode templates.

What is important to understand is that, in an expression, the `$` symbol refers to the data passed 
to the template. You can then use a `.` and the property name to access a property on the data. So 
`$.firstName` refers to the `"firstName"` field in the input data (`$`).

##### Data
```json
{ 
    "company": "Some Org LLC",
    "country": "US",
    "state": "Oregon",
    "city": "Silverton"
}
```

##### Template 
``` 
{ $.company }
{ $.city }, { $.state }, { $.country }
```

##### Output
```
Some Org LLC
Silverton, Oregon, US
```

## Lists of data
Sometimes you will have a list of data that you need to include in a template. You can include a 
piece of text for each item in a list be including a `#` symbol directly after the opening `{`.
After the `}` closing brace, the template is inside a small nested template where the value of `$` 
now refers to the individual item in the list that is currently being handled.

You can end this inner template with the text `{//}`. This special sequence tells the parser that 
the inner template is completed and to go back to the main data.

##### Data
```json
{ 
    "company": "Some Org LLC",
    "employees": [
        { "firstName": "John", "lastName": "Doe", "jobTitle": "CEO" },
        { "firstName": "Arthur", "lastName": "Morgan", "jobTitle": "Sales Manager" },
        { "firstName": "Brian", "lastName": "Johnson", "jobTitle": "IT Manager" }
    ]
}
```

##### Template 
``` 
Employees:{# $.employees }
{ $.lastName }, { $.firstName }: { $.jobTitle }{//}

- { $.company }
```

##### Output
```
Employees:
Doe, John: CEO
Morgan, Arthur: Sales Manager
Johnson, Brian: IT Manager

- Some Org LLC
```

One important note is to pay special attention to your whitespace (spaces, newlines, etc)
when inside these templates as the entire content in these templates, including the whitespace, is
copied exactly for each item. For example, if we add a newline between `{ $.jobTitle }` and the 
closing `{//}` we get the following instead.

##### Template 
``` 
Employees:{# $.employees }
{ $.lastName }, { $.firstName }: { $.jobTitle }
{//}

- { $.company }
```

##### Output
```
Employees:
Doe, John: CEO

Morgan, Arthur: Sales Manager

Johnson, Brian: IT Manager


- Some Org LLC
```

Note how it adds an extra blank line between each entry, so be sure your whitespace is correct in 
your templates.

## Conditional Text
Sometimes you may not want to include a piece of text every time a template is handled. You can 
achieve this using a conditional template part. Similarly to a repeated part, you can use a 
conditional by including a `?` immediately after the `{` opening brace. Inside these braces, 
instead of supplying a list or something to be written, you include a condition. A condition is an
expression that is either true, or false (more specifically it looks for truthy or falsy values).
Writing a proper condition requires a bit more knowledge of expressions, but for now we can 
demonstrate with a simple greater than check using the `>` operator.

##### Data
```json
[
    { "firstName": "John", "lastName": "Doe", "minutesSpent": 30 },
    { "firstName": "Arthur", "lastName": "Morgan", "minutesSpent": 235 },
    { "firstName": "Brian", "lastName": "Johnson", "minutesSpent": 10 }
]
```

##### Template 
``` 
{# $ }{ $.lastName }, { $.firstName }: { $.minutesSpent } {? $.minutesSpent > 60 }
{ $.firstName } has spent a lot of time
{//}
{//}
```

##### Output
```
Doe, John: 30
Morgan, Arthur: 235 
Arthur has spent a lot of time

Johnson, Brian: 10
```

Since 'Arthur' was the only one with a `minutesSpent` value over 60, their entry was the only one 
with the added text. Note how the same `{//}` sequence is used to close off the inner template for 
the conditional as well as the loop, and how the whitespace was preserved exactly, the same as a
looping part would.

If you would like to include other text in case the condition is NOT true, you can include an 
`else` part with the `:` symbol.

##### Template 
``` 
{# $ }{ $.lastName }, { $.firstName }: { $.minutesSpent } {? $.minutesSpent > 60 }
{ $.firstName } has spent a lot of time
{:}
{ $.firstName } has spent very little time
{//}
{//}
```

##### Output
```
Doe, John: 30
John has spent very little time

Morgan, Arthur: 235 
Arthur has spent a lot of time

Johnson, Brian: 10
Brian has spent very little time

```

Similarly you can do an additional conditional after the first by including both `?:` symbols at 
the `{` opening brace. You can include as many of these extra conditionals as you desire. The 
conditional uses the first matching condition it finds, and ignores the rest. 

##### Template 
``` 
{# $ }{ $.lastName }, { $.firstName }: { $.minutesSpent } {? $.minutesSpent > 60 }
{ $.firstName } has spent a lot of time
{?: $.minutesSpent > 40 }
{ $.firstName } has spent moderately large amount of time
{?: $.minutesSpent > 20 }
{ $.firstName } has spent a reasonable amount of time
{:}
{ $.firstName } has spent very little time
{//}
{//}
```

##### Output
```
Doe, John: 30
John has spent a reasonable amount of time

Morgan, Arthur: 235 
Arthur has spent a lot of time

Johnson, Brian: 10
Brian has spent very little time

```

# Expression Mode
Moving on from "template" mode, the second mode in which a template can to be parsed as, 
is "expression" mode. This was touched on briefly in "template" mode, but an "expression" is
just a template which will return a particular *value* instead of just text. You can use 
expressions to filter datasets, do mathematics, convert values, sort datasets, aggregate data, and
anything you would need to do on data before using it. Parsing an "expresssion" provides a way to 
implement arbitrary value resolution logic for your users, for filtering, value selection or other 
purposes. 

In this section, the example output is not text, but an actual value. We will be using JSON
to represent this value, but it could be anything, including a custom type defined by your system.

## Types
Before diving into the actual syntax we need to go over the data types that you will be 
encountering on a regular basis. If you have programming experience, then a lot of this will be 
already familiar to you.

Each value in a template has a "type" associated with it. This type contains information about what 
you are allowed to do with said value (e.g. whether you can do math with it, whether you can 
iterate over it, etc...).

The basic data types you likely encounter are:
- `boolean`: A basic value of just `true` or `false`
- `string`: Any piece of text 
- `integer`: A whole number
- `float`: Any number
- `null`: Nothing. `null` represents the lack of data.

Remember that this is not an exhaustive list of types, and you almost assuredly will run into a 
type that is not on this list.

## Literals
Any value where you provide it's value directly in the template is what is known as a "literal". 
Many of the built in types can be expressed a as a literal.

#### Boolean
A `boolean` value is expressed using either the `true`, or the `false` keyword.

```
true
false
```

#### String
A `string` value is any piece of text. These can be written using a `"` double-quote symbol to 
indicate the start and end of some text.

Since the `"` character is treated specially, if you need to include it in a string literal, then 
you must precede it with a `\` backslash character to indicate that you wat a literal `"` instead 
closing the string. This is what is known as "escaping" a character. Since the `\` backslash 
character now has special meaning, if we want to include a literal `\` backslash, we will have to 
escape it as well, so it becomes `\\`.

```
"Hello, World!"
"Some Other Text"
"John Says \"Hi\""
"C:\\Users\\You\\Desktop"
```

#### Integer
An `integer` is any whole number (A number without a decimal point). These can be written exactly 
as you would write a number anywhere. You also may include any number of `_` characters in your 
numbers to make them easier to read. These characters have no actual effect on the value.

In addition, for those with more needs, you can specify numbers in hexadecimal, octal, and binary
using `0x`, `0o`, and `0b` prefixes respectively. Note that internally the type behind an integer 
is an `int64_t`, meaning it can only store numbers in the range of `[-9223372036854775808, 9223372036854775807]`.

```
1
132
1_000_000
0x0F_FF_FF_FF
0o777_644
0b0001_01011
```

#### Float
Similar to `integer`, a `float` is a number, but it is one that may contain a decimal. When 
specifying a `float` value, you may omit one side of the decimal point if it is not necessary.
Like `integer`s you may use `_` character to space your numbers if desired.

```
3.141
.20787
100.
1_123.456_789
```

#### Arrays
An `array` is a list of items. An array may contain any number of items.

```
[1, 2, 3]
[1 "John", null, false]
```

#### Null
`null` is a special type which indicates nothing, it is "empty". This will become important later on,
but for now dont worry about it too much. Null is specified using the `null` keyword.

```
null
```

## Operators
Mutliple operators exist in the language for converting values, or performing logic on said values.

### Math
Expressions provide math operations for you to be able to peform basic arithmetic operations on 
values.

These follow the common operator precedence rules where it reads multiplication and division 
first, then addition and subtraction.

```
2 + 3 == 5
2 - 3 == -1
2 * 3 == 6
2 / 3 == 0.666666666

2 + 3 * 4 == 14
16 / 4 * 5 == 20
```

You can use paretheses anywhere in an expression to group an evaluation as you desire.

```
16 / (4 * 5) == 0.8
```

You can also prefix any expression with a `-` to negate it's value. Internally it just multiplies 
the value with -1.

```
-(4*5) == -20
```

### Comparing values
If you need to compare values, you can use any of the comparison operators (`<`,`>`,`>=`,`<=`,`==`,`!=`).

```
2 < 3
3 > 2
2 >= 2
2 <= 2
2 == 2
"John" != "Doe"
"2" == 2
```

### Boolean Operators 
When combining mutliple boolean values, the common `&&` AND operator and `||` OR operator are 
available.

```
(true && true) == true
(true && false) == false
(false || true) == true
(false || false) == false
```

### Precedence
The operator precedence rules are as follows :

- Lower priority gets paired first
- Operators with equal priority get read left to right.


| Priority | Name | Operator(s) |
| --- | --- | --- |
| 1 | Property/Index  | `.`, `[...]` |
| 2 | Unary(Prefix)   | `!`, `-` |
| 3 | Mutliply/Divide | `*`, `/` |
| 4 | Add/Subtract    | `+`, `-` |
| 5 | Comparison      | `<`, `>`, `<=`, `>=`, `==`, `!=` |
| 6 | Boolean         | `&&`, `\|\|` |
| 7 | Pipe            | `\|` |


## Input Data
Finally we can start working with the input data. As stated previously, the data provided as an 
input to the template is accessed with the `$` symbol. This is known as the "index", or the 
"default" expression.

### Accessing Properties
To access a property on any value you can use the `.` symbol followed by the property name. This is 
most commonly done on `$`, but can be included on any value, including prior property accesses,
to chain them to access nested data.

##### Data
```json
{ "foo:" { "bar": { "baz": 3" } } }
```

##### Expression
```
$.foo.bar.baz == 3
```

Similarly with lists of data you can get a particular item in it by specifying the item's index in 
`[...]` brackets after the value. Remember that list indexes start at `0`, so the first item in 
the list is retrieved with `[0]`.

##### Data
```json
[ "foo", { "prop1": "bar" }, [ 1, 2, 3 ] ]
```

##### Expression
```
$[0] == "baz"
$[1].prop1 == "bar"
$[2][1] == 2
```

## Functions
SIPlus provides many functions for you to use to modify your data as needed. Functions are called 
by specifying the name of the function, then providing a number of sub-expressions (separated by 
spaces) as it's parameters.

Note that if your parameter expression consists of more than just a simple value, it is advised to 
wrap it in parentheses, as a parameter will attempt to read the longest matching expression it can.

```
(trim " John ") == "John" 
(substr "John" 2) == "hn"
```

You can find a [full list of functions here](./functions.md).

## Piping Values
We can use the "pipe" operator to send the output of one expression to another expression. There 
are two options for what can come after a pipe operator. The first option you have is to provide a 
function to pass the value to. If a value is piped into a function, that piped value takes the 
place of the first parameter of that function.

```
("John" | upper) == "JOHN"
("John" | lower) == "john"
("John" | substr 2) == "hn"
```

The other option after a pipe operator is to specify a property name or index to get. As with using
these normally, these can be chained to get nested properties.

```
($.contact | .address.state) == $.contact.address.state
```

## Variables
Occasionally you may find yourself reusing a part of an expression multiple times. Reusing a part
of an expression multiple times is often not pretty, and will lead to reduced performance as the 
value needs to be calculated multiple times.

To get around this we can use variables. By using a variable you can store a value, and use it 
later on at multiple points in the expression. You can also use variables to make your expression 
a little bit easier to read.

```
(var $foo = upper "John"; $foo + $foo) == "JOHNJOHN"
```

Here declare a variable `$foo` (variable names MUST start with a `$`), and specify it as both 
sides of the `+` operator. Notice how we ended the variable declaration statement with a `;`. 
Certain parts of an expression (known as "statements") must end with a `;` semicolon. You can 
include any number of statements prior the actual return expression.

NOTE: *Here we include all the statements on one line, but you can separate them into mutliple lines for 
readability if you desire. Expressions do not care about whitespace.*

```
(var $x = 2; var $y = 1; $x + $y) == 3
```

Variables can also be reassigned after they are declared. To reassign a variable, use the same 
syntax, and simply omit the `var` keyword. Including the `var` keyword a second time will raise an 
error.

```
(var $x = 2; $x = 1; $x) == 1
```

To prevent a variable from being reassigned, you may declare it as `const`, which will raise an 
error if that variable is ever attempted to be changed.

```
(var $x = 2; $x = 1; "This is OK")
(const var $x = 2; $x = 1; "This will raise an error")
```

Another special keyword that you may use is the `persist` keyword. Using this keyword will make the
variable's value persist across multiple invocations. It will be initialized once the first time it 
is processed (using that invocation's data), and will not be initialized again. You can use this to 
handle an expensive computation once and then reuse the value again on subsequent invocations of 
the same expression instance. This has much nuance to it so it is advised to be careful when using 
a `persist` variable. 

Persist variables inside of a scope are similar to local static variables.
Persist variables can also be declared `const`.

```
(persist var $x = 0; $x = $x + 1; $x) == 1 // Then on subsequent invocations: 2, 3, 4, ...
(persist const var $x = length $items; $length - $.index)
```

## Custom functions
Another value type we haven't mentioned yet, but is useful is the `function` type. A `function` 
allows you to write a part of your expression once, and then process mutliple different values with
the same logic. You declare a function with an `@` at symbol, followed by the name of the function,
then it's parameters, and the actual implementation after a special `=>` arrow symbol. The function
is then stored in a local variable with the name you gave it. Variables that are holding a 
`function` can be invoked by using the `@` symbol instead of the `$` when specifying the variable 
to invoke.

```
( @third(input) => ( $input[2] ); @third [1, 2, 3] ) == 3
( @third(input) => ( $input[2] ); $third | type ) == "function"
```

A function can have optional parameters, which if not specified when being called, will be filled 
with `null`. Note that there is no way to currently tell whether a caller supplied `null` as a 
parameter, or if the parameter was left unspecified

```
@maybe(val?) => (if $val $val "default"); @maybe) == "default"
@maybe(val?) => (if $val $val "default"); @maybe "value") == "value"
```

If a function takes no parameters, the parameter list may be omitted.
```
(@get_2 => ( 2 ); @get_2) == 2
```

Functions may also be provided directly as sub-expressions rather than a statement. This is most 
often used when providing a callback to a function needs to be provided some functionality, such 
as [map](./functions.md#map). When providing a function as an expression, you may omit the name.
```
([null, null, null] | map @ => ( persist var $x = 0; $x = $x + 1; $x)) == [1, 2, 3]
(@map => (persist var $x = 0; $x = $x + 1; $x); [null, null, null] | map $map) == [1, 2, 3]
```

Additionally, for example, the following two expressions are functionally the same, although the 
first is preferred as debugging information is better when things go wrong.
```
(@add1(x) => $x + 1; @add1 2) == 3
(var $add1 = @(x) => $x + 1; @add1 2) == 3
```
