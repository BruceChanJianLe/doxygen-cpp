cmake_minimum_required(VERSION 3.10)

project(doxygen-cpp VERSION 1.0.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Source files
set(SOURCES
  ./src/math_utils.cpp
  ./src/geometry.cpp
)

# Create library
add_library(mathlib)
target_include_directories(mathlib PUBLIC include)
target_compile_features(mathlib PUBLIC cxx_std_17)
target_sources(mathlib PRIVATE ${SOURCES})

# Create main executable
add_executable(main)
target_sources(main PRIVATE ./src/main.cpp)
target_link_libraries(main PRIVATE mathlib)

# Create test executables
add_executable(test_math_utils)
target_sources(test_math_utils PRIVATE ./test/test_math_utils.cpp)
target_link_libraries(test_math_utils mathlib)

add_executable(test_geometry)
target_sources(test_geometry PRIVATE ./test/test_geometry.cpp)
target_link_libraries(test_geometry mathlib)

# Enable testing
enable_testing()
add_test(NAME MathUtilsTest COMMAND test_math_utils)
add_test(NAME GeometryTest COMMAND test_geometry)
