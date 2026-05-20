cmake_minimum_required(VERSION 4.1)
project(C_Programming C)

set(CMAKE_C_STANDARD 99)

add_executable(C_Programming main.c
        01_io/ex4.c
        02_operator/ex1.c
        02_operator/ex2.c
        02_operator/ex3.c
        02_operator/ex3.c
        02_operator/ex4.c
        03_control/ex1.c
        03_control/ex2.c
        03_control/ex3.c
        03_control/ex4.c
        03_control/ex5.c
        04_function/ex1.c
        04_function/myheader.h
        04_function/ex2.c
        04_function/ex3.c
)
# GCC/Clang
# MSVC (Windows)
add_compile_options(/utf-8)

# GCC/Clang
add_compile_options(-finput-charset=UTF-8 -fexec-charset=UTF-8)