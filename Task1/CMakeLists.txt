cmake_minimum_required(VERSION 3.23)
project(CPS1011_Project C)

set(CMAKE_C_STANDARD 11)

set(SOURCE_FILES1 main.c Matrices.c Utility.c Palindrome.c Menus.c)
add_executable(main.c ${SOURCE_FILES1})