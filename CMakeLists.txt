cmake_minimum_required(VERSION 3.20)

project(Saze LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(X11 REQUIRED)

add_executable(Saze main.cpp)

target_include_directories(Saze PRIVATE ${X11_INCLUDE_DIR})
target_link_libraries(Saze PRIVATE ${X11_LIBRARIES})

target_compile_options(Saze PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
