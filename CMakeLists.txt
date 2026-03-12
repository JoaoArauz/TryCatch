cmake_minimum_required(VERSION 4.1)
project(Ejercicio)

set(CMAKE_CXX_STANDARD 20)

add_executable(Ejercicio main.cpp
        ErrorMatematico.cpp
        ErrorMatematico.h
        ErrorNegativo.cpp
        ErrorNegativo.h)
