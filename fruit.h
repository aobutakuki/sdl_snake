//
// Created by Alex Vieira on 17/11/26.
//

#ifndef SDL_SNAKE_FRUIT_H
#define SDL_SNAKE_FRUIT_H
#include "gamemap.h"

#endif //SDL_SNAKE_FRUIT_H

class Fruit {
    Fruit(int x, int y);
    void setFruitPos(Position newPosition);
private:
    Position fruitPosition;

};