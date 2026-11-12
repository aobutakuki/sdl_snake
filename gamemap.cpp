//
// Created by Alex Vieira on 12/11/26.
//

#include "gamemap.h"

int GameMap::getWidth() {
    return X_WIDTH;
}

int GameMap::getHeight() {
    return Y_HEIGHT;
}

int GameMap::getTileSize() {
    return TILE_SIZE;
}

int GameMap::getMapXPos(int WINDOW_WIDTH) {
    return (WINDOW_WIDTH - (X_WIDTH * TILE_SIZE)) / 2;
}

int GameMap::getMapYPos(int WINDOW_HEIGHT) {
    return (WINDOW_HEIGHT - (Y_HEIGHT * TILE_SIZE)) / 2;

}



