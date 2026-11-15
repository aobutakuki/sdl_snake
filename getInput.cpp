//
// Created by Alex Vieira on 12/11/26.
//

#include "getInput.h"

#include <SDL3/SDL_events.h>
#include <SDL3/SDL_oldnames.h>


GetInput::GetInput() {

}

Direction GetInput::getUserInput() {

    if (keys[SDL_SCANCODE_W]){ return Direction::Up;}
    if (keys[SDL_SCANCODE_A]){return Direction::Left;}
    if (keys[SDL_SCANCODE_D]){return Direction::Right;}
    if (keys[SDL_SCANCODE_S]){return Direction::Down;}


}
