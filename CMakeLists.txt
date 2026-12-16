
cmake_minimum_required(VERSION 3.20)

project(Saze
    VERSION 0.1.0
    LANGUAGES C CXX
)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

# SDL3 configuration
set(SDL_SHARED ON CACHE BOOL "" FORCE)
set(SDL_STATIC OFF CACHE BOOL "" FORCE)
set(SDL_TESTS OFF CACHE BOOL "" FORCE)
set(SDL_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG release-3.2.0
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(SDL3)

# GLAD configuration
FetchContent_Declare(
    glad
    GIT_REPOSITORY https://github.com/Dav1dde/glad.git
    GIT_TAG v2.0.6
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(glad)

add_subdirectory(${glad_SOURCE_DIR}/cmake glad_cmake)

glad_add_library(glad_gl_core_33
    STATIC
    REPRODUCIBLE
    API gl:core=4.1
)

# Saze executable
add_executable(Saze
    src/main.cpp
    src/platform/window.cpp
)

target_include_directories(Saze PRIVATE
    include
)

target_link_libraries(Saze PRIVATE
    SDL3::SDL3
    glad_gl_core_33
)
