cmake_minimum_required(VERSION 3.10.0)
project(robot VERSION 0.1.0 LANGUAGES C)

add_library(robot STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src/decision_making_tree.c
    ${CMAKE_CURRENT_SOURCE_DIR}/src/minimax.c
)

target_include_directories(robot PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/inc)

target_link_libraries(robot PUBLIC board)
target_link_libraries(robot PUBLIC ui)