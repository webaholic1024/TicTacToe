cmake_minimum_required(VERSION 3.10.0)
project(ui VERSION 0.1.0 LANGUAGES C)

add_library(ui STATIC ${CMAKE_CURRENT_SOURCE_DIR}/src/render.c)

target_include_directories(ui PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/inc)

target_link_libraries(ui PUBLIC board)