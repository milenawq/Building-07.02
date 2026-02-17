cmake_minimum_required(VERSION 4.0)
project(Home_07_02)

set(CMAKE_CXX_STANDARD 20)

add_executable(Home_07_02 main.cpp
        Person.h
        Person.cpp
        Apartament.h
        Apartament.cpp
        Building.h
        Building.cpp)
