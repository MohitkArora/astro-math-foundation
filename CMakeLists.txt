cmake_minimum_required(VERSION 3.20)
project(astro_math_foundation LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Header-only library
add_library(astro_math INTERFACE)
target_include_directories(astro_math INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)

# Enable testing
enable_testing()

# Test programs
add_executable(test_vector3 tests/test_vector3.cpp)
target_link_libraries(test_vector3 PRIVATE astro_math)

add_executable(test_matrix33 tests/test_matrix33.cpp)
target_link_libraries(test_matrix33 PRIVATE astro_math)

add_executable(test_quaternion tests/test_quaternion.cpp)
target_link_libraries(test_quaternion PRIVATE astro_math)

# Register tests
add_test(NAME vector3 COMMAND test_vector3)
add_test(NAME matrix33 COMMAND test_matrix33)
add_test(NAME quaternion COMMAND test_quaternion)
