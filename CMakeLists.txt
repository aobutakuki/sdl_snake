cmake_minimum_required(VERSION 4.4)
project(sdl_snake)

set(CMAKE_CXX_STANDARD 20)

add_executable(sdl_snake main.cpp
        getInput.cpp
        getInput.h
        gamemap.cpp
        gamemap.h
        snake.cpp
        snake.h
        game.h
        game.cpp
        fruit.cpp
        fruit.h
)

find_package(SDL3 REQUIRED CONFIG)


target_link_libraries(sdl_snake PRIVATE SDL3::SDL3)