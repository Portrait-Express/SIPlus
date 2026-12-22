# Data and the `UnknownDataTypeContainer`
In C++ there is no base `object` class or `any` type\* for us to pass data objects around to the
parts of the library that handle data manipulation. Even if there were we would need some method 
to communicate information about what can be done with that type to the template. To solve this,
SIPlus uses the `UnknownDataTypeContainer`. This is a simple reference-counted container that 
contains three parts:

- The `ptr`. This is a `void*` to the actual data that the container points to.
- The `type`. This is a `shared_ptr` to a `TypeInfo` object. The `TypeInfo` is what actually 
  communicates what a value actually is and what it is capable of. More on this [here](./typeinfo.md).
- The `deleter`. This is a callback that gets invoked when the last `UnknownDataTypeContainer` 
  that references the `void*` gets destroyed. This gets invoked inside the last 
  `UnknownDataTypeContainer`'s destructor so if you pass a custom deleter, ensure that it cannot
  throw, and does not violate other destructor contract requirements.

\* *there is `std::any` which does appear in the internals of this library, but that is unrelated*

## Making an `UnknownDataTypeContainer`

To create an `UnknownDataTypeContainer` you have two main options. You can use the recommended 
`make_data` function, or you can construct a `UnknownDataTypeContainer` directly, using the 
constructor, passing the pointer, type, and (optional) deleter.

To create an `UnknownDataTypeContainer` with `make_data`, you can just call the function with your 
value, and it will do a best-effort attempt to create a container, and the type, for that value.

```cpp
using namespace SIPlus;

make_data(2);
make_data("Hello, World!");
make_data(std::vector<int>{1, 2, 3});
```

This functionality is provided assuming that your argument is assignable to any of the `data_type` 
in any of the standard TypeInfo types.

The normal `make_data` overload copies the passed object into a new container, to avoid any 
possible lifetime issues.

One critical note to remember is that you can pass pointers to a value to `make_data` and it will 
correctly construct the object, and type, but it takes ownership of the pointer, meaning it will 
`delete` it once the container is destroyed. To prevent this ensure that the `acquire` parameter 
of the pointer `make_data` overload is set to false. This also requires you to ensure that the 
backing pointer is not deleted until all references to the `UnknownDataTypeContainer` are deleted.

This overload is useful, for example, if you are constructing a possibly large vector, and want to 
avoid the copy in the normal `make_data` call.

```cpp
// The actual `data_type` in `ArrayType` is `std::vector<UnknownDataTypeContainer>`, and the generic 
// `std::vector<...>` `make_data` is provided through a specific overload provided by the ArrayType 
// implementation, so if you are using the pointer overload of `make_data`, you need to use the 
// correct type.
auto vec = new std::vector<UnknownDataTypeContainer>{};

for(...) {
    //Create some expensive make_data type, or large array.
    vec.push_back(make_data(...));
}


// Create a container from the vector. The container takes ownership, and will `delete` the 
// pointer when done.
make_data(vec);

// or

{
    make_data(vec, /* acquire */ false);

    //Ensure you delete vec once you are done with the container.
    delete vec;
}
```

## Using an `UnknownDataTypeContainer`
The `TypeInfo` is able to provide something known as a `TypeExtension` which allows us to perform 
operations on values of unknown type. Therefore you are able to use a `UnknownDataTypeContainer` 
with basic operators as you would a normal `int` or other value. It is important to note that
it highly likely that these operator implementations will throw when used, so make sure you are 
using them properly. For example if you do `a + b` and neither type has a compatible `Addable` 
extension, the operation will throw.

```cpp
UnknownDataTypeContainer a, b;

a + b;
a - b;
a * b;
a / b;
a || b;
a && b;
!a;
a == b;
a > b;
a < b;
a >= b;
a <= b;
```

\* *For more information on `TypeInfo`, and `TypeExtension`s, see [TypeInfo Documentation here](./typeinfo.md).*

You can check if a container contains a specific type by calling `is<T>()`:
```cpp
SIPlus::UnknownDataTypeContainer a = make_data(2);

a.is<SIPlus::types::IntegerType>(); // true
a.is<SIPlus::types::StringType>(); // false
```

You can retrieve the value of a container of a specific type using `as<T>()`. Ensure that you 
check that a type `is` what you expect, since `as` does not check this, and calling `as` with a 
type other than what the container `is` results in undefined behavior.
```cpp
SIPlus::UnknownDataTypeContainer a = make_data(2);

long& l = a.as<SIPlus::types::IntegerType>();
std::string& str = a.as<SIPlus::types::StringType>(); // Invalid. UB!!
```
