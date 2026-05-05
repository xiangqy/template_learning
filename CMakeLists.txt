cmake_minimum_required(VERSION 3.16)

project(template_learning LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(TEMPLATE_LEARNING_BUILD_TESTS "Build unit tests" ON)

add_library(template_learning INTERFACE)
target_include_directories(template_learning INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

if(TEMPLATE_LEARNING_BUILD_TESTS)
    include(CTest)
    include(FetchContent)

    FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
    )
    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
    FetchContent_MakeAvailable(googletest)

    add_subdirectory(tests)
endif()
