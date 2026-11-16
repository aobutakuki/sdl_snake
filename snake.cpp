//
// Created by Alex Vieira on 12/11/26.
//

#include "snake.h"
#include "gamemap.h"
#include "getInput.h"
#include  <vector>





Snake::Snake(int startX, int startY) {
    SnakePosition.push_back(Position(startX,startY));

    for (int i = 0; i < START_SIZE; i++) {
        startY += 1;
        SnakePosition.push_back(Position(startX,startY));
    }


}


void Snake::addSnakeSize(int sizeAdd) {


}

//dqueue can most likely be used
void Snake::snakeWalk() {

    switch (snakeDirection) {
        case Direction::Up:
            SnakePosition.insert(SnakePosition.begin(),
       Position(SnakePosition[0].xPostition,(SnakePosition[0].yPosition - 1)));
            break;

        case Direction::Down:
            SnakePosition.insert(SnakePosition.begin(),
       Position(SnakePosition[0].xPostition,(SnakePosition[0].yPosition + 1)));
            break;

        case Direction::Left:
            SnakePosition.insert(SnakePosition.begin(),
       Position((SnakePosition[0].xPostition - 1),(SnakePosition[0].yPosition)));
            break;

        case Direction::Right:
            SnakePosition.insert(SnakePosition.begin(),
       Position((SnakePosition[0].xPostition + 1),(SnakePosition[0].yPosition)));
            break;


        default:

            break;
    }


    SnakePosition.pop_back();



}

void Snake::setDirection(Direction direction) {
    snakeDirection = direction;
}


