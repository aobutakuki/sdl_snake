//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_GAME_H
#define SDL_SNAKE_GAME_H
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>

class Game {
public:

    int getGameSpeed(){return this->GAME_SPEED;}
    void increaseGameSpeed(int amount){GAME_SPEED+=amount;}
    void deathPopUp(SDL_Window &window);
    void displayScore(SDL_Renderer *renderer, int x, int y, int w, int h);
    void increaseScore() {GAME_SCORE += (GAME_POINT * GAME_SCORE_MULTIPLIER);}
    void increaseMultiplier(){GAME_SCORE_MULTIPLIER += (GAME_SCORE_MULTIPLIER * 0.10);}
    void increaseFruitCount(){FRUIT_COUNT++;}
    bool getGameOn(){return gameOn;}
    void winPopUp(SDL_Window &window);
private:
    bool gameOn = true;
    const static int GAME_POINT = 10;
    int GAME_SPEED = 650;
    unsigned int GAME_SCORE = 0;
    float GAME_SCORE_MULTIPLIER = 1.2;
    int FRUIT_COUNT = 0;
    const static int TEXT_SIZE = 8;

};




#endif //SDL_SNAKE_GAME_H
