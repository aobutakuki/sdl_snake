//
// Created by Alex Vieira on 12/11/26.
//

#include "gamemap.h"
GameMap::GameMap() {
    for (int i = 0; i < Y_HEIGHT; i++) {
        for (int j = 0; j < X_WIDTH; j++) {
            this->Map[i][j] = Tile::Empty;
        }
    }
}


void GameMap::insertInMap(int x, int y, Tile tile) {
    Map[y][x] = tile;
}

Tile GameMap::getTile(int x, int y) {
    return Map[y][x];
}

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



Position::Position(int x, int y) {
    this->xPostition = x;
    this->yPosition = y;
}

bool operator==(const Position &position1, const Position &position2) {
    if (position1.xPostition == position2.xPostition && position1.yPosition == position2.yPosition) {
        return true;
    }else {
        return false;
    }
}
