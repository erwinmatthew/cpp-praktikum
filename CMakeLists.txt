cmake_minimum_required(VERSION 3.20)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

project(Complex)

include_directories(
        ${CMAKE_SOURCE_DIR}/src
)

# Executable
add_executable(tasks
        src/Complex.cpp
        src/Complex.hpp
        src/main.cpp
)

# Fetch GTest
Include(FetchContent)
FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG        v1.17.0
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Build Tests
enable_testing()
add_executable(tests
        src/Complex.cpp
        src/Complex.hpp
        src/Complex_public.test.cpp
)
target_link_libraries(tests PRIVATE GTest::gtest_main)
target_include_directories(tests PRIVATE src/)

# Register Tests
include(GoogleTest)
gtest_discover_tests(tests)
