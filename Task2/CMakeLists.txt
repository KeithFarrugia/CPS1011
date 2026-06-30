cmake_minimum_required(VERSION 3.23)
project(Task2 C)

set(CMAKE_C_STANDARD 11)

set(SOURCE_FILES1 PartA/mainA.c PartA/libraryA.c)
add_executable(mainA ${SOURCE_FILES1})

set(SOURCE_FILES2 PartB/mainB.c PartB/libraryB.c)
add_executable(mainB ${SOURCE_FILES2})



set(SOURCE_FILES_LIB_A PartA/libraryA.c)
add_library(libraryA SHARED ${SOURCE_FILES_LIB_A})
set(SOURCE_FILES_LIB_B PartB/libraryB.c)
add_library(libraryB SHARED ${SOURCE_FILES_LIB_B})

set(SOURCE_FILES3 mainC.c)
add_executable(mainC ${SOURCE_FILES3})
target_link_libraries(mainC libraryB)