# `SIPlus::TypeInfo`
**Important:** Please read [UnknownDataTypeContainer documentation](./data.md) first.

Every `UnknownDataTypeContainer` contains a `std::shared_ptr<TypeInfo> type` reference to a 
`TypeInfo`. This `TypeInfo` contains information on how to use a particular value. Below you will
learn how you can implement your own `TypeInfo` for your own custom type handling.


## Making a TypeInfo

In this document, we will create a `TypeInfo` for the following objects:

```cpp
struct Salary {
    long cents;

    float dollars();
};

struct Employee {
    std::string firstName;
    std::string lastName;
    Salary salary;
};

struct EmployeeList {
    Employee* begin();
    Employee* end();
};
```

The first type we will create info for will be an `Employee` since that is the simplest, since it 
contains only properties to be accessed.

Every type info should contain two static properties:

- `data_type`: This should be the actual type of the object that this TypeInfo works with.
- `descriptor`: This is a static pointer to a `TypeInfoDescriptor`.

These are optional if it is truly not possible to include these, but it makes working with the 
type much more difficult since the ease-of-use `make_data`, `is`, and `as` functions will not be 
available.

More specifically `make_data` requires both properties, while `is` only requires `descriptor` and 
`as` requires `data_type.`

TypeInfo objects should also be able to be constructed using a parameterless constructor, 
otherwise `make_data` will not work.

```cpp
#include <siplus/context.hxx>

struct EmployeeTypeInfo : public SIPlus::TypeInfo {
    // The actual type that this Info is an implementation for.
    using data_type = Employee;

    // Make sure that this is const both ways to ensure it does not get modified. This pointer 
    // is used in static storage contexts to refer to this type.
    static const SIPlus::TypeInfoDescriptor *const descriptor = new TypeInfoDescriptor("Employee");

    EmployeeTypeInfo() : TypeInfo(EmployeeTypeInfo::descriptor) { }

    // The `access` method provides implementation for dot-accessors: `$.salary`
    virtual SIPlus::UnknownDataTypeContainer 
    access(const SIPlus::UnknownDataTypeContainer& data, const std::string& name) const {
        // `data->type.get() == this` here so this is safe as long as the UnknownDataTypeContainer 
        // was constructed properly.
        Employee& employee = data.as<Employee>();

        // `name` is the name of the property that was accessed: `$.salary` -> "salary"
        // Currently we have to if/else if through the properties to handle property names. In 
        // CPP26 this will be doable with reflection, but there is no better way (that at least I
        // know of) for now.
        if(name == "name") {
            return SIPlus::make_data(employee.name);
        } else if(name == "salary") {
            // Right now we havent implemented a SalaryTypeInfo so this will error, but will be fine later.
            return SIPlus::make_data(employee.salary);
        } else {
            // This throws a common error message about the type and property name. You are 
            // welcome to do something else. There is discussion about making this simply return 
            // null.
            TypeInfo::access(data, name);
        }
    }
};

// The following is required to allow `make_data` to do a sort of reverse lookup from the actual 
// data type to the type info type.
namespace ::SIPlus {
SIPLUS_DEFINE_TYPE_INFO(Employee, EmployeeTypeInfo);
}
```

- WIP
