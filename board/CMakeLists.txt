cmake_minimum_required(VERSION 3.10.0)
project(board VERSION 0.1.0 LANGUAGES C)

add_library(board STATIC ${CMAKE_CURRENT_SOURCE_DIR}/src/board.c)

target_include_directories(board PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/inc)