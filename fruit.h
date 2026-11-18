//
// Created by Alex Vieira on 17/11/26.
//

#ifndef SDL_SNAKE_FRUIT_H
#define SDL_SNAKE_FRUIT_H
#include "gamemap.h"

#endif //SDL_SNAKE_FRUIT_H

class Fruit {
public:
    Fruit(int x, int y);
    void setFruitPos(Position newPosition);
    int getXPos() {return fruitPosition.xPostition;}
    int getYPos(){return fruitPosition.yPosition;}
    Position getPos(){return fruitPosition;}

private:
    Position fruitPosition;

};