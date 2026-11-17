//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_GAME_H
#define SDL_SNAKE_GAME_H
#include <SDL3/SDL_video.h>

class Game {
public:

    int getGameSpeed(){return this->GAME_SPEED;}
    void increaseGameSpeed(int amount){GAME_SPEED+=amount;}
    void deathPopUp(SDL_Window &window);

private:
    int GAME_SPEED = 600;


};




#endif //SDL_SNAKE_GAME_H
