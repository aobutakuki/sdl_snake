//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_GAME_H
#define SDL_SNAKE_GAME_H
#include <SDL3/SDL_video.h>

class Game {
public:

    int GAME_SPEED = 500; // 1 second - SPEED for loop
    void deathPopUp(SDL_Window &window);

};




#endif //SDL_SNAKE_GAME_H
