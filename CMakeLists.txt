cmake_minimum_required(VERSION 4.3.1)

project(
    C++NeuralNetwork
    VERSION 1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(
    main
    src/main.cpp
    src/Matrix.cpp
)
target_include_directories(
    main PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

target_compile_options(
    main PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)