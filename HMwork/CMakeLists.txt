cmake_minimum_required(VERSION 3.21)
project(HMwork C)

set(CMAKE_C_STANDARD 99)

set(SOURCE_FILES demo.c add.c)
#add_library(HMwork library.c)
add_executable(HMwork ${SOURCE_FILES})