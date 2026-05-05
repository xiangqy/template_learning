# C++ Template Learning

This repository is a small CMake + GoogleTest playground for learning C++
templates step by step.

## Build

```powershell
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

The top-level project currently uses C++11. Later chapters can be added as
separate targets that enable C++17 or C++20.

## Suggested Learning Flow

1. `cpp11`: function templates, class templates, specialization, type traits,
   SFINAE, variadic templates, perfect forwarding.
2. `cpp17`: `_t` / `_v`, `if constexpr`, fold expressions, `std::void_t`,
   class template argument deduction.
3. `cpp20`: concepts, `requires`, constrained templates.
