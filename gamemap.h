#ifndef SDL_SNAKE_GAMEMAP_H
#define SDL_SNAKE_GAMEMAP_H

class GameMap {
    public:
    bool isEmpty(int x, int y);
    int getWidth();
    int getHeight();
    int getTileSize();
    int getMapXPos(int WINDOW_WIDTH);
    int getMapYPos(int WINDOW_HEIGHT);
private:
    const static int X_WIDTH = 16;
    const static int Y_HEIGHT = 16;
    const static int TILE_SIZE = 25;

    bool Map[X_WIDTH][Y_HEIGHT];


};







#endif //SDL_SNAKE_GAMEMAP_H
