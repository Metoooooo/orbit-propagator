cmake_minimum_required (VERSION 3.20)
project(OrbitPropagator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Eigen3 REQUIRED)

add_library(propagator src/gravity.cpp)

target_include_directories(propagator PUBLIC include)
target_link_libraries(propagator PUBLIC Eigen3::Eigen)
target_compile_options(propagator PRIVATE -Wall -Wextra -Wpedantic)

# The program that runs a simulation
add_executable(run_sim apps/main.cpp)
target_link_libraries(run_sim PRIVATE propagator)