cmake_minimum_required(VERSION 4.2)
project(CPP_Game_Of_Life)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(CPP_Game_Of_Life
        main.cpp
        main.h)
