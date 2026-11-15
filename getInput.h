//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_GETINPUT_H
#define SDL_SNAKE_GETINPUT_H
enum class Direction {
    Left,
    Right,
    Up,
    Down,

};

struct GetInput {
    Direction getUserInput();

};



#endif //SDL_SNAKE_GETINPUT_H
