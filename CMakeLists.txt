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
# GoogleTest (vendored)
# ------------------------
# Disable gtest installation and samples
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
set(BUILD_GMOCK OFF CACHE BOOL "" FORCE)

#add the CMakeLists.txt file associated with where I downloaded/installed googletest

#This will only work if google test is put with in my project directory:
#  add_subdirectory(/home/user/cpp/google_test/googletest)
#So use this instead:
add_subdirectory(
    /home/user/cpp/google_test/googletest
    ${CMAKE_BINARY_DIR}/googletest
)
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
    gtest
    gtest_main
)

include(GoogleTest)
gtest_discover_tests(calculator_tests)
