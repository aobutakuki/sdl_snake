//
// Created by Alex Vieira on 17/11/26.
//
#include "game.h"

#include <iostream>
#include <SDL3/SDL_messagebox.h>

void Game::deathPopUp(SDL_Window &window) {

    const char* title = "collision pop-up";
    const char* message = "you dead :(";


    SDL_ShowSimpleMessageBox(0,title,message,&window);


}
