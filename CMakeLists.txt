cmake_minimum_required(VERSION 3.22)

project(FullLegitNative LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

add_library(FullLegit SHARED FullLegit.c)

target_include_directories(FullLegit PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)