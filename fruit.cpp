//
// Created by Alex Vieira on 17/11/26.
//

#include "fruit.h"

#include <iostream>

Fruit::Fruit(int x, int y) : fruitPosition(x,y) {


}

void Fruit::setFruitPos(Position newPosition) {
    this->fruitPosition.xPostition = newPosition.xPostition;
    this->fruitPosition.yPosition = newPosition.yPosition;

    std::cout << "attempting to set pos for fruit \n";
    std::cout << "Fruit Pos: " << fruitPosition.xPostition << " " << fruitPosition.yPosition << "\n";
}
