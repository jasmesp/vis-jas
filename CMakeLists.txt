
cmake_minimum_required(VERSION 3.24)

project(VisJas C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_COMPILER "clang")

set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Oz")
set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -Wl,-x")
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -s")

add_executable(jasvis hello.c)
