# Functions
Below is a list of functions and their expected paramers. The piped value will 
be used as the first parameter for all functions unless otherwise specified.

## example
This is not a real function, but this serves as an example of how to read each function's 
documentation below.

- `param1` This is a parameter for this function
- `param2?` This is another parameter for this function. A name ending `?` indicates it is an 
  optional parameter.
Returns: Some return value

```
example "Examples are seen here"
```

---

## str
Interprets a value as a string.

- `input` any type which can be converted to a string
Returns: `input` as a string.

```
(2 | str) == "2"
```

## if
Returns a value based on a boolean condition.

- `input` boolean value
- `value` any value
- `else` any value
Returns: If `input` was true, returns `value` otherwise returns `else`

```
(if true 2 3) == 2
(if false 2 3) == 3
```

## map
Maps over an iterable list performing a transform in each item and yielding a new array.

- `input` an iterable input list
- `expr` an expression which will be evaluated for each item
Returns: A new array with the transformed items.

```
([1, 2, 3] | map @(v) => ($v + 2)) == [3,4,5]
```

## length
Counts how many elements are in a iterable list. This is O(n) time, so use a property instead, if 
possible.

- `input` An iterable object
Returns: The length of the object.

```
([1, 2, 3] | length) == 3
```

## join
Joins a list of elements together with a specified delimiter

- `input` an iterable list of elements that are convertible to a string
- `delimiter` The delimiter to use between elements
Returns: All the elements converted to a string and joined by `delimiter`.

```
([1, 2, "hello"] | join ",") == "1,2,hello"
```

## contains
Checks if a list has an element equal to the test value.

- `input` an iterable list of objects.
- `value` the test value
Returns: `true` if the element is contained in the list.

```
([1,2,3] | contains 2) == true
([1,2,3] | contains "yes") == false
```

## and
Performs a boolean AND operation.

- `a` first value
- `b` second value
Returns: `a && b`

```
(and true true) == true
(and true false) == false
(and false false) == false
```

## or
Performs a boolean OR operation.

- `a` first value
- `b` second value
Returns: `a || b`

```
(or true true) // true
(or true false) // true
(or false false) // false
```

## xor
Performs a boolean XOR operation.

- `a` first value
- `b` second value
Returns: `a != b`

```
(xor true true) // false
(xor true false) // true
(xor false false) // false
```

## not
Performs a boolean NOT operation.

- `a` value
Returns: `!a`

```
(not true) == false
(not false) == true
```

## rand
Generates a random `float` between 0 and 1. If `min` and `max` are specified, then generates a 
random integer between their values.

- `min?` Minumum integer number
- `max?` (not optional if `min` is specified) Maximum integer number
Returns: A random number in the range [min, max]

```
rand == 0.23587
(rand 2 5) == 3
```

## randstr
Generates a random string of a specified length, from a key string. 

- `charset` the characters to pick from
- `length` the length of the generated string
Returns: A randomly generated string of characters

```
(randstr "123" 5) == "13223"
(randstr "abcdefghijklmnopqrstuvwxtz" 10) == "mngkdospje"
```

## add
Add two values.

- `a` first value 
- `b` second value
Returns: `a + b`

```
(add 2 5) == 7
(add "2" 5) == "25"
```

## sub
Subtract two values.

- `a` first value 
- `b` second value
Returns: `a - b`

```
(sub 3 5) == -2
(sub 2.5 1.2) == 2.3
```

## mul
Multiply two values.

- `a` first value 
- `b` second value
Returns: `a * b`

```
(mul 3 5) == 15
(mul 2.5 2) == 5
```

## div
Divide two values. Always performs coercion to a `double`.

- `a` first value 
- `b` second value
Returns: `a / b`

```
(div 3 5) == 0.6
(div 12 4) == 3
```

## lt
Returns whether the first value is less than the second.

- `a` first value
- `b` second value
Returns: `a < b`

```
(lt 23 3) == false
(lt 1.2 3) == true
(lt 5 5) == false
```

## gt
Returns whether the first value is greater than the second.

- `a` first value
- `b` second value
Returns: `a > b`

```
(gt 23 3) == true
(gt 1.2 3) == false
(gt 5 5) == false
```

## eq
Returns whether the first value is equal to the second.

- `a` first value
- `b` second value
Returns: `a == b`

```
(eq 23 3) == false
(eq 1.2 3) == true
(eq 5 5) == true
```

## replace
Replaces all instances of a substring, with another string.

- `input` the input string
- `target` the substring to replace
- `value` the value to replace with
Returns: A new string

```
(replace "hello" "l" "a") == "heaao"
(replace "hello" "hello" "hi") == "hi"
(replace "hello" "hello, world" "hi") == "hello"
```

## padEnd
Pad the end of the string with a character up to a certain length

- `input` the input string
- `length` the input string
- `padding` the input string, 1 character maximum
Returns: A new string of at least length `length`

```
(padEnd "123" 5 "0") == 12300
(padEnd "hello" 10 " ") == "hello     "
(padEnd "hello" 3 "-") == "hello"
```

## padStart
Pad the start of the string with a character up to a certain length

- `input` the input string
- `length` the input string
- `padding` the input string, 1 character maximum
Returns: A new string of at least length `length`

```
(padEnd "123" 5 "0") == 00123
(padEnd "hello" 10 " ") == "     hello"
(padEnd "hello" 3 "-") == "hello"
```

## trim
Trim leading and trailing whitespace from a string.

- `input` the input string
Returns: The trimmed string.

```
(trim " hello   \t") == "hello"
(trim "john") == "john"
```

## upper
Convert the string to all uppercase.

- `input` the input string
Returns: A new string

```
(upper "hello") == "HELLO"
```

## lower
Convert the string to all lowercase.

- `input` the input string

```
(lower "HELLO") == "hello"
```

## split
Split a string into a list, on a specified delimiter.

- `input` the input string
- `delimiter` the item delimiter
Returns: An array of the split items.

```
(split "1,2,3,4", ",") == ["1","2","3","4"]
```

## substr
Get a substring from a string.

- `input` the input string
- `start` the start index (zero-based)
- `end?` (Optional) the end index (exclusive). Goes to the end of the string if not specified.

```
(substr "Hello, World!" 0 5) == "Hello"
(substr "Hello, World!" 5) == ", World!"
```

## while (1.1.3)
Repeatedly evaluate the second parameter while the first parameter returns 
`true`. `condition` is evaulated, and while `condition` returns true, `expr` 
is evaluated. Returns the value that was returned from the last evaluation of 
`expr`.

- `condition` the condition, which should return a truthy or falsy value
- `expr` the function to evaulate each iteration
Returns: The result of the last loop iteration.

```
(var $i = 0; var $str = "a"; while (lt $i 3) @ => ($i = add $i 1; $str = add $str "a")) == "aaaa"
```

## set_new (1.1.3)
Create a new instance of a set. This uses an internal implementation of a hash 
function to hash values.

No arguments

```
set_new // a new set instance
```

## set_add (1.1.3)
Add an item to the set. Returns an instance to the set.

- `set` The set to modify
- `value` The value to add
Returns: The value of `set`

```
set_new | set_add 123 // the set instance
```

## set_has (1.1.3)
Check if the set contains an item.

- `set` The set to modify
- `value` The value to check for
Returns: `true` or `false`

```
(set_new | set_add 2 | set_has 3) == false
(set_new | set_add 2 | set_has 2) == true
```

## type (2.0.1)
Get the type of the object (`TypeInfo::name()`)

- `data` The object to get the type of
Returns: The type of `data` as a `string`.

```
(2 | type) == 'long'
(2.3 | type) == 'double'
(null | type) == 'null'
("test" | type) == 'string'
```

## each (2.0.4)
Evaluate an expression for each instance in an array. Returns the result of the final evaluation.

- `list` The list to iterate.
- `expr` A callback to run for each item.
Returns: The result of the last iteration.

```
(var $s = 0; [1, 2, 3] | each @(x) => ($s = add $s $x)) == 6
```

## all (2.0.4)
Check if each item in a list matches a condition

- `list` The list to iterate
- `predicate?` The condition expression
Returns: `true` if all items in the list were true, or `predicate` returned true for.

```
([true, true] | all) == true
([true, false] | all) == false
([false, false] | all) == false
```

## any (2.0.4)
Check if any item in a list matches a condition

- `list` The list to iterate
- `predicate?` The condition expression
Returns: `true` if any items in the list were true, or `predicate` returned true for.

```
([true, true] | all) == true
([true, false] | all) == true
([false, false] | all) == false
```

## sort (2.0.4)
Create a new version of `list` sorted according to `comp`

- `list` The list to sort
- `comp?` Comparator callback. This should take two arguments (we call `a` and `b`), and return 
`<0` if `a < b`, `0` if `a == b`, and `>0` if `a > b`.
Returns: A new array instance.

```
([2, 3, 1] | sort (sub .[0] .[1])) == [1, 2, 3]
```

## gte (2.2.0)
Greater than or equal to.

- `lhs` Left hand side
- `rhs` Right hand side
Returns: `true` if `lhs >= rhs`

```
(1 | gte 2) == false
(2 | gte 2) == true
(3 | gte 2) == true
```

## lte (2.2.0)
Less than or equal to.

- `lhs` Left hand side
- `rhs` Right hand side
Returns: `true` if `lhs <= rhs`

```
(1 | lte 2) == true
(2 | lte 2) == true
(3 | lte 2) == false
```

## find (2.2.0)
Search for an item in a list. Returns the first item matching `test`, or returns
null if `test` never returns `true`.

- `list` The list to search
- `test` Test expression
Returns: The first item matching `test`, or null if none was found.

```
([2, 3, 1] | find @(v) => (eq $v 2)) == 2
([2, 3, 1] | find @(v) => (eq $v 4)) == null
```

## filter (2.2.0)
Create a new version of `list` filtered with `test`.

- `list` The list to sort
- `test` Test expression
Returns: A new array containing all items `test` returned true for.

```
([2, 3, 1] | filter (. | gt 2)) == [3]
([2, 3, 1] | filter (. | gt 2 | not)) == [1, 2]
```

## unique (2.3.1)
Select only items that are unique.

- `items` The items to filter
Returns: A new array of the unique elements, in the same relative order as the first instance of 
each value.

```
([1, 2, 3, 1, 4] | unique) == [1, 2, 3, 4]
```

## flat (2.3.1)
Flattens any iterables inside an iterable value.

- `items` The iterable to flatten.
Returns: A new array of the flattened iterables.

```
([[1, 2], 3] | flat) == [1, 2, 3]
```

## concat (2.3.1)
Concatenates two iterable sequences.

- `first` The first sequence
- `second` The second sequence
Returns: A new array of the two sequences.

```
([1, 2] | concat [2, 3]) == [1, 2, 2, 3]
```

## first (2.3.1)
Get the first item in a sequence.

- `items` The items to get the first item from.
Returns: The first value in a iterable value.

```
([1, 2, 3] | first) == 1
```

## last (2.3.1)
Get the last item in a sequence.

- `items` The items to get the last item from.
Returns: The last item in an iterable sequence.

```
([1, 2, 3] | last) == 3
```

# Pair (2.3.0)

### Extensions:
- `Converter[string]`
- `Equatable`

A pair is a type that contains two other values. This can be used for keeping 
multiple data objects together when they are related.

### Properties:
- `first`: The first item in the pair
- `second`: The second item in the pair

```
(pair "name" "John" | .first) == "name"
(pair "name" "John" | .second) == "John"
```

## Functions

### pair 
Create a new pair instance

- `first` - The first item in the pair
- `second` - The second item in the pair
Returns: A new pair object

```
(pair 1 "name" | str) == "{ 1, name }"
(pair 1 2 | .second) == 2
```


# Dictionary (2.3.0)

### Extensions:
- `Converter[string]`

A dictionary is the implementation of a hashmap, for those familiar with concept. In simple terms
it is a key-value map of information. You can use a dictionary to store any value to any key. The
keys types must be Hashable and Equatable.

A dictionary is iterable, and each item in the iterator is a `pair` object. When iterating a 
dictionary, the items are not guaranteed to be in any order. If you need to sort the elements,
consider creating a new array (for example with `dict_new | ... | map . | sort`).

```
(dict_new | dict_set 1 "name" | dict_set 2 "id" | map @(v) => ($v.first)) == { 1, 2 }
```

You also may directly index a dictionary to get a value, although this will error if the value is 
not present in the dictionary. To look up a value that may not be present, use (dict_get)[#dict_get]

```
(dict_new | dict_set 1 "test" | [1]) == "test"
```

## Functions

### dict_new
Create a new dictionary instance.

Returns: A new dictionary.

```
dict_new // New dictionary
```


### dict_set
Set a value in a dictionary. Returns the same dictionary instance.

- `dict` Dictionary instance
- `key` The key of the dictionary. This can be any Hashable and Equatable value type.
- `value` Dictionary value. This can be any value.
Returns: Reference to `dict`

```
dict_new | dict_set "key" "value" | dict_set "other" "value2" 
// { { "key", "value" }, { "other", "value2" } }
```


### dict_get
Get a value from a dictionary, or null, if the key does not exist.

- `dict` Dictionary instance
- `key` The key to look up
Returns: The item at the key, or `null` if that key does not exist in the dictionary.

```
(dict_new | dict_set "key" "value" | dict_get "key") == "value"
(dict_new | dict_set "key" "value" | dict_get "key2") == null

// As opposed to
(dict_new | dict_set "key" "value" | .["key2"]) == throws error
```

### toDict (2.3.1)
Turn an iterable into a dictionary. This will error if multiple entries have the same key.

- `items` The items to make a dictionary of
- `keySelector` Derivation for getting the key for this item
Returns: A new dictionary of the items by their generated key.

```
(["foo", "bar"] | toDict .[0] | dict_get "f") == "foo"
```

### groupBy (2.3.1)
Group a list of items by a particular key.

- `items` The items to group.
- `keySelector` Derivation for getting the key for this item. If two items generate the 
  same key, they are included together.
Returns: A new dictionary of key to array of items

```
(["foo", "bar", "baz"] | toDict .[0] | dict_get "b") == [ "bar", "baz" ]
```
