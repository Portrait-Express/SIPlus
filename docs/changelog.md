# 3.0.2
- Fixed a segfault when using an template conditional else part without a preparation statement.
- Fixed conditional elseif parts always acting as the main part.

# 3.0.1
- Fixed `()` blocks causing variable not declared errors.
- Also added `cmake -DSIPLUS_USE_STACKTRACE` for debugging purposes

# 3.0.0
- Added Function type for values
  - Function declaration syntax does not change, but you can now use the same syntax anywhere an 
    expression is accepted to pass a callback. Standard functions that previously worked with an 
    expression (e.g. `map`, `groupBy`) now accept function types instead of expressions. See 
    updated syntax docs for more info.
- Added Callable type extension
- Added conditional template syntax (see updated syntax docs)
- Added operators (`+`, `-`, `<`, `>=`, `||`, `!`, ==`, so on...)
- Changed the index variable from `.` to `$`
  - This was needed for parsing reasons, the ambiguity between the chained index syntax and the
    root index syntax was difficult to maintain.
- Changed return types of parser functions from TextConstructor to Template, and ValueRetriever to Expression.
  - This removes the old `parser.context().builder()` method of invoking a template. You now no
    longer need to construct an InvocationContext to invoke a template, and can just pass the data
    objects directly to the template objects. The internal

    The internal components still use InvocationContext, but now you no longer need to interact 
    with the system unless you yourself are implementing a `ValueRetriever`, other extension.
- Completely rewrote the syntax tree visitor, and the variable scoping logic.

# 2.3.1
- Added `groupBy`, `toDict`, `unique`, `flat`, `concat`, `first`, and `last` functions

# 2.3.0
- Added `dict` type
  - Added `dict_new`, `dict_get`, `dict_set`, `dict_has`, `dict_keys`, 
  `dict_values` functions
- Added `pair` type
  - Added `pair` function

# 2.2.0
- Added Type Extensions
- Added Type Descriptors
- Added `find`, `filter`, `gte`, `lte`
- Added Array to String Converter
- Changed `if` to consider bool-convertible values as their value, `null` as false,
  and other types as true.

# 2.1.0
- Add indexer function to TypeInfo

# 2.0.4
- Refactored visitors
- Allow expressions as array indexers
- Add `any`, `all`, `each`, `sort` functions

# 2.0.3
- Added converter functions to the C API
- Added emscripten build support
- Added 32 bit support
- Added __declspec(dllim/export) to C++ API objects

# 2.0.2
- Fixed a SEGV that would occur when specifying only 1 parameter to `rand`
- Fixed an issue that was causing `siplus_make_bool` to return a data container of type `long`, not `boolean`
- Changed converting operator functions (`add`|`sub`|etc...) to use proper error messages on invalid parameters

# 2.0.1
- Added `NullType` and new language keyword `null` for first-class null support
- Fixed const reassignment error being thrown after the same template is evaluated a second time
- Added `type` function

# 2.0.0
- Replaced the old `std::type_index` method of handling types with a new `TypeInfo` that will handle type information centrally.
- Added a C API for bindings
- Changed antlr from being included in-tree, to a submodule
- Added examples

# 1.1.4
- Fixed errors when using template-defiend function parameters

# 1.1.3
- Fixed occasional segfault
- Added `while` function
- Added `set_new`, `set_add` and `set_has` functions

# 1.1.2
- Made variable declaration no longer implicit. Use `var` keyword to declare a variable.
- Added `persist` and `const` keywords to variables.

# 1.1.1
- Cleaned up header files to reduce size, include, and organize dependencies properly
- Fixed "undefined variable" errors being thrown in function parameters

# 1.1.0
- Fixed errors related to x86-specific instructions
- Fixed issues with whitespace parsing
- Added `@func => ()` custom function declaration syntax
- Added `$var = ()` variable definitions
- Added predefined global definition for additional variables

# 1.0.2
- Added `rand` function
- Added `randstr` function
- Added `sub` function
- Added `mul` function
- Added `div` function

# 1.0.1
- Added `.[0]` array index accessor syntax.

# 1.0.0
- 1.0.0 version launch
