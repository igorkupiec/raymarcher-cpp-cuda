cmake_minimum_required(VERSION 3.16)
project(raymarcher LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

add_executable(raymarcher
  src/main.cpp
  src/image.cpp
  src/scene.cpp
  src/renderer.cpp
)

target_compile_options(raymarcher PRIVATE -Wall -Wextra -Wpedantic)

find_package(Threads REQUIRED)
target_link_libraries(raymarcher PRIVATE Threads::Threads)
