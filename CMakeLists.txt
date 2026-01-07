cmake_minimum_required(VERSION 3.14)
project(CalfulatorExample LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
# ------------------------
# Production library
# ------------------------
add_library(calculator
    src/calculator.cpp
    src/math_ops.cpp
)

target_include_directories(calculator PUBLIC src)

# ------------------------
# Production executable
# ------------------------
add_executable(calculator_app
    src/main.cpp
)

target_link_libraries(calculator_app
    calculator
)

# ------------------------
# GoogleTest (out-of-tree)
# ------------------------
set(GTEST_SOURCE_DIR "/home/user/cpp/google_test/googletest"
    CACHE PATH "Path to GoogleTest source")

if (NOT EXISTS "${GTEST_SOURCE_DIR}/CMakeLists.txt")
    message(FATAL_ERROR "GoogleTest not found at ${GTEST_SOURCE_DIR}")
endif()

# Disable unnecessary gtest features
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
set(BUILD_GMOCK OFF CACHE BOOL "" FORCE)

add_subdirectory(
    ${GTEST_SOURCE_DIR}
    ${CMAKE_BINARY_DIR}/googletest
)

enable_testing()

# ------------------------
# Test executable
# ------------------------
add_executable(calculator_tests
    tests/calculator_test.cpp
    tests/math_ops_test.cpp   # fake implementation
    src/calculator.cpp
)

target_include_directories(calculator_tests PRIVATE src)

target_link_libraries(calculator_tests
    PRIVATE
        gtest
        gtest_main
)

include(GoogleTest)
gtest_discover_tests(calculator_tests)
