# C++ Template Learning

This repository is a small CMake + GoogleTest playground for learning C++
templates step by step.

## Quick Start

```powershell
cmake --preset ninja-clang-debug
cmake --build --preset build-ninja-clang-debug
ctest --preset test-ninja-clang-debug
```

Release build:

```powershell
cmake --preset ninja-clang-release
cmake --build --preset build-ninja-clang-release
ctest --preset test-ninja-clang-release
```

The top-level project currently uses C++11. Later chapters can be added as
separate targets that enable C++17 or C++20.

## VS Code Workflow

1. Open this folder in VS Code.
2. Install the recommended extensions when VS Code prompts you.
3. Let CMake Tools configure with the `ninja-clang-debug` preset.
4. Use `Ctrl+Shift+B` to build.
5. Run `Terminal -> Run Task -> CTest: Run` to execute the tests.
6. Use the `Debug template_learning_tests` launch configuration to step through
   the examples.
7. Switch between `ninja-clang-debug` and `ninja-clang-release` from the CMake Tools preset picker when needed.

The repository includes:

- `CMakePresets.json` for clearly named `clang` and `MSVC` presets.
- `.vscode/tasks.json` for configure, build, and test tasks.
- `.vscode/launch.json` for debugging the test executable.

The default VS Code flow uses `ninja-clang-debug`, which exports
`compile_commands.json` for `clangd`. The `vs2022-msvc-debug` preset is still
kept for cases where you specifically want the Visual Studio generator and
`cl.exe`.

## If VS Code Cannot Find GTest Headers

1. Make sure `clangd` and `ms-vscode.cmake-tools` are installed.
2. Use the `ninja-clang-debug` preset, not the Visual Studio generator, so
   `compile_commands.json` is exported.
3. Run CMake configure once so `FetchContent` downloads GoogleTest.
4. If red squiggles remain, run `CMake: Delete Cache and Reconfigure` once.

## Project Layout

- `include/template_learning/cpp11/max_value.hpp`
  First function template example.
- `include/template_learning/cpp11/static_array.hpp`
  First class template example.
- `tests/cpp11_basic_tests.cpp`
  Small GoogleTest suite that exercises the examples.
- `docs/cpp11-study-guide.md`
  A guided starting point for learning from this repository.

## Suggested Learning Flow

1. Read `tests/cpp11_basic_tests.cpp` first so you know the behavior we expect.
2. Open `max_value.hpp` and identify what `template <typename T>` changes.
3. Open `static_array.hpp` and compare a type parameter (`T`) with a non-type
   parameter (`N`).
4. Step through `template_learning_tests.exe` in the debugger.
5. Follow the exercises in `docs/cpp11-study-guide.md`.
