cmake_minimum_required(VERSION 3.14)
project(CalculatorExample LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ------------------------
# Production library
# ------------------------
add_library(calculator
    src/calculator.cpp
    src/math_ops.cpp
)

target_include_directories(calculator PUBLIC src)

# ------------------------
# GoogleTest
# ------------------------
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/release-1.14.0.zip
)

# Prevent overriding parent project settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(googletest)

enable_testing()

# ------------------------
# Test executable
# ------------------------
add_executable(calculator_tests
    tests/calculator_test.cpp
    tests/math_ops_test.cpp   # <-- replaces real implementation
    src/calculator.cpp        # reused
)

target_include_directories(calculator_tests PRIVATE src)

target_link_libraries(calculator_tests
    gtest_main
)

include(GoogleTest)
gtest_discover_tests(calculator_tests)
