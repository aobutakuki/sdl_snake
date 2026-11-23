//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_SNAKE_H
#define SDL_SNAKE_SNAKE_H
#include "gamemap.h"
#include <vector>

#include "getInput.h"

class Snake {
public:
    std::vector<Position> SnakePosition;
    Direction snakeDirection;
    Snake(int startX, int startY);
    void addSnakeSize(int sizeAdd);
    void snakeWalk();
    void setDirection(Direction direction);
    bool checkSnakeBoundaries(GameMap &game_map);
    bool findPos(Position position);
    bool selfCollision();


    const static int START_SIZE = 3;
    bool isAlive = true;



};
#endif //SDL_SNAKE_SNAKE_H
