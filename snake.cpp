//
// Created by Alex Vieira on 12/11/26.
//

#include "snake.h"
#include "gamemap.h"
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

void Snake::setSnakeHeadPos(int x, int y) {
    SnakePosition[0].xPostition = x;
    SnakePosition[0].yPosition = y;
}
