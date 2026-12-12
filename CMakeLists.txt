cmake_minimum_required(VERSION 4.3)
project(w_sp)

set(CMAKE_CXX_STANDARD 26)

add_executable(w_sp src/main.cpp
        src/core/FileExplorer.cpp
        src/core/FileExplorer.h
        src/terminal/render.cpp
        src/terminal/render.h
        src/terminal/cursor.cpp
        src/terminal/cursor.h)
