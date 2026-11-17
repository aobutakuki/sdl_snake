//
// Created by Alex Vieira on 17/11/26.
//

#include "fruit.h"

Fruit::Fruit(int x, int y) : fruitPosition(x,y) {


}

void Fruit::setFruitPos(Position newPosition) {
    fruitPosition = newPosition;
}
