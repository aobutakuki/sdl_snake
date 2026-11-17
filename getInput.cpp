//
// Created by Alex Vieira on 12/11/26.
//

#include "getInput.h"

#include <SDL3/SDL_events.h>



GetInput::GetInput() {

}

Direction GetInput::getUserInput(Direction currentDirection) {

    if (keys[SDL_SCANCODE_W] && currentDirection != Direction::Down){ return Direction::Up;}
    if (keys[SDL_SCANCODE_A] && currentDirection != Direction::Right){return Direction::Left;}
    if (keys[SDL_SCANCODE_D] && currentDirection != Direction::Left){return Direction::Right;}
    if (keys[SDL_SCANCODE_S] && currentDirection != Direction::Up){return Direction::Down;}

    return Direction::None;

}
