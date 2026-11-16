#ifndef SDL_SNAKE_GAMEMAP_H
#define SDL_SNAKE_GAMEMAP_H

enum class Tile {
    Empty,
    Fruit,
    Snake
};

struct Position {
    int xPostition;
    int yPosition;
    Position(int x, int y);

};

bool operator==(const Position &position1, const Position &position2);

class GameMap {
    public:
    GameMap();
    bool isEmpty(int x, int y);
    void insertInMap(int x, int y, Tile tile);
    Tile getTile(int x, int y);
    int getWidth();
    int getHeight();
    int getTileSize();
    int getMapXPos(int WINDOW_WIDTH);
    int getMapYPos(int WINDOW_HEIGHT);
private:
    const static int X_WIDTH = 16;
    const static int Y_HEIGHT = 16;
    const static int TILE_SIZE = 25;

    Tile Map[X_WIDTH][Y_HEIGHT];


};







#endif //SDL_SNAKE_GAMEMAP_H
