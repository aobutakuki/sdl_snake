//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_GETINPUT_H
#define SDL_SNAKE_GETINPUT_H
#include <SDL3/SDL_keyboard.h>

enum class Direction {
    Left,
    Right,
    Up,
    Down,
    None
};

struct GetInput {
    static const int SDL_KEY_EVENT_NUMBER = 322;
    const bool* keys = SDL_GetKeyboardState(nullptr);
    GetInput();
    Direction getUserInput(Direction currentDirection);

};



#endif //SDL_SNAKE_GETINPUT_H
