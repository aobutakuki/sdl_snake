//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_SNAKE_H
#define SDL_SNAKE_SNAKE_H
#include "gamemap.h"
#include <vector>

class Snake {
public:
    std::vector<Position> SnakePosition;

    Snake(int startX, int startY);
    void addSnakeSize(int sizeAdd);
    void setSnakeHeadPos(int x, int y);

    const static int START_SIZE = 3;
    bool isAlive = true;



};
#endif //SDL_SNAKE_SNAKE_H
