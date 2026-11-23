//
// Created by Alex Vieira on 12/11/26.
//

#include "snake.h"
#include "gamemap.h"
#include "getInput.h"
#include  <vector>
#include <algorithm>
#include <iostream>


Snake::Snake(int startX, int startY) {
    SnakePosition.push_back(Position(startX,startY));

    for (int i = 0; i < START_SIZE; i++) {
        startY += 1;
        SnakePosition.push_back(Position(startX,startY));
    }

    snakeDirection = Direction::Up;
}


void Snake::addSnakeSize(int sizeAdd) {
    int lastX = SnakePosition.back().xPostition;
    int lastY = SnakePosition.back().yPosition;
    SnakePosition.push_back(Position(lastX,lastY));
}

//dqueue can most likely be used
void Snake::snakeWalk() {
    Position newPosition = Position(SnakePosition[0].xPostition,SnakePosition[0].yPosition);
    switch (snakeDirection) {
        case Direction::Up:
            newPosition = Position(SnakePosition[0].xPostition,(SnakePosition[0].yPosition - 1));
            break;

        case Direction::Down:
            newPosition = Position(SnakePosition[0].xPostition,(SnakePosition[0].yPosition + 1));
            break;

        case Direction::Left:
            newPosition = Position((SnakePosition[0].xPostition - 1),(SnakePosition[0].yPosition));
            break;

        case Direction::Right:
            newPosition = Position((SnakePosition[0].xPostition + 1),(SnakePosition[0].yPosition));
            break;


        default:

            break;
    }


    SnakePosition.pop_back();

    if (std::find(SnakePosition.begin(),SnakePosition.end(),newPosition) == SnakePosition.end()) {


        SnakePosition.insert(SnakePosition.begin(),newPosition);
    }

    else {
        isAlive = false;
    }
}



void Snake::setDirection(Direction direction) {
    if (direction != Direction::None) {
        snakeDirection = direction;
    }
}

bool Snake::checkSnakeBoundaries(GameMap &game_map) {

    if (SnakePosition[0].xPostition < 0
        || SnakePosition[0].yPosition < 0
        || SnakePosition[0].xPostition >= game_map.getWidth()
        || SnakePosition[0].yPosition >= game_map.getHeight()
       || selfCollision()  ){


        return false;
    }else{
        return true;
    }

}

bool Snake::findPos(Position position) {
    for (int i = 0; i <= SnakePosition.size(); i++) {
        if (SnakePosition[i] == position) {
            return true;
        }
    }

    return false;
}

bool Snake::selfCollision() {
    const Position& head = SnakePosition[0];
    for (int i = 1; i < SnakePosition.size(); i++) {
        if (SnakePosition[i] == head) {
            return true;
        }
    }

    return false;
}
