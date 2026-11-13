//
// Created by Alex Vieira on 12/11/26.
//

#ifndef SDL_SNAKE_SNAKE_H
#define SDL_SNAKE_SNAKE_H
class Snake {
public:
    Snake(int startX, int startY);
    void addSnakeSize(int sizeAdd);
    int snake_size = 3;
    int headXpos;
    int headYpos;
    bool isAlive = true;

    

};
#endif //SDL_SNAKE_SNAKE_H
