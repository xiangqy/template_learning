# C++11 Template Study Guide

This guide starts from the code that already exists in this repository, so you
can learn templates by reading, building, testing, and then changing one small
piece at a time.

## Start Here

Read the files in this order:

1. `tests/cpp11_basic_tests.cpp`
2. `include/template_learning/cpp11/max_value.hpp`
3. `include/template_learning/cpp11/static_array.hpp`

That order matters because the tests tell you what the code is supposed to do
before you think about template syntax.

## Lesson 1: Function Templates

`max_value` is this repository's first function template:

```cpp
template <typename T>
T max_value(T lhs, T rhs) {
  return lhs < rhs ? rhs : lhs;
}
```

What to notice:

1. `T` is a placeholder type chosen by the compiler.
2. The same `T` is used for both parameters and the return type.
3. The compiler creates the needed version from the call site, such as
   `max_value<int>` or `max_value<std::string>`.

Questions to ask yourself:

1. Why do both arguments need to be the same type in this version?
2. What happens if you call `max_value(1, 2.5)`?
3. Why does `std::string` work here even though we never wrote a string-only
   overload?

## Lesson 2: Class Templates

`StaticArray<T, N>` introduces two kinds of template parameters:

1. `T` is a type template parameter.
2. `N` is a non-type template parameter with type `std::size_t`.

This is important because templates are not only for generic functions. They
also let you describe types whose behavior or layout depends on compile-time
information.

What to notice:

1. `size()` returns `N`, which is known at compile time.
2. `T data_[N] = {};` means the storage size depends on the template argument.
3. `StaticArray<int, 3>` and `StaticArray<double, 8>` are different types.

## A Good Practice Loop

For each new template idea:

1. Write or read a test first.
2. Predict what template arguments the compiler will deduce.
3. Build and run the tests.
4. Step into the code with the debugger.
5. Make one small change and rebuild.

## First Exercises

1. Add a test that checks `max_value` with negative integers.
2. Add a test that checks `StaticArray<std::string, 2>`.
3. Create `min_value.hpp` by copying the structure of `max_value.hpp`.
4. Add an `at()` member to `StaticArray` that throws on invalid index access.
5. After you are comfortable with C++11, add a new chapter for variadic
   templates or type traits.

## Commands You Will Use Often

```powershell
cmake --preset vs2022-debug
cmake --build --preset build-debug
ctest --preset test-debug
```

## What To Learn Next

Once the current examples feel easy, the next high-value topics are:

1. Template specialization
2. Type traits such as `std::is_same`
3. SFINAE with `std::enable_if`
4. Variadic templates
5. Perfect forwarding
