cmake_minimum_required(VERSION 3.10.0)
project(TicTacToe VERSION 0.1.0 LANGUAGES C)

add_subdirectory(board)
add_subdirectory(ui)
add_subdirectory(robot)

add_executable(TicTacToe main.c)

target_link_libraries(TicTacToe PUBLIC board ui robot)