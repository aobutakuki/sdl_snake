#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <iostream>
#include <thread>
#include <chrono>
#include <random>
#include  <vector>


#include "fruit.h"
#include "gamemap.h"
#include "snake.h"
#include "game.h"
#include "getInput.h"
/*
 * 1. Find a way to make a board, we can most likely store it in a 2 dimensional array with coordinates: [x][y]
 * 2. Once we have that we must be able to summon a snake and walk with it using WASD
 * 3. We must spawn fruit into random empty spaces
 * 4. Build Logic for eating and growing
 * 5. Build a score system
 *
 *
 *
 */



int main(int, char**) {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("SDL_Init failed: %s", SDL_GetError());
        return 1;
    }
    int WINDOW_WIDTH = 800;
    int WINDOW_HEIGHT = 600;
    SDL_Window* window = SDL_CreateWindow("SNAKE SDL3", WINDOW_WIDTH,WINDOW_HEIGHT, SDL_WINDOW_RESIZABLE);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);
    SDL_Log("Renderer backend: %s", SDL_GetRendererName(renderer));  // should print "metal"



    //GAME STUFF:
    Game game;
    GameMap game_map;
    Snake snake(5,5);
    GetInput get_input;
    Fruit fruit(7,8);

    //random:
    std::random_device dev;
    std::mt19937 rng(dev());
    std::uniform_int_distribution<int> distX(0,game_map.getWidth() - 1);
    std::uniform_int_distribution<int> distY(0,game_map.getHeight() - 1);


    bool running = true;
    unsigned int lastTime = 0;
    int currentTime;
    while (running && game.getGameOn()) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT) running = false;
        }

        //Slow down game loop
        currentTime = SDL_GetTicks();
        if (currentTime > lastTime + (1000 - game.getGameSpeed())) {

            snake.setDirection(get_input.getUserInput(snake.snakeDirection));
            snake.snakeWalk();
            game.increaseScore();
            if (snake.checkSnakeBoundaries(game_map) == false || snake.isAlive == false) {
                game.deathPopUp(*window);
            }

            if (snake.SnakePosition[0] == fruit.getPos()) {
                snake.addSnakeSize(1);
                game.increaseMultiplier();
                game.increaseFruitCount();

                int GAME_SPEED_ADD = 20;
                if (game.getGameSpeed() != (1000 - GAME_SPEED_ADD)) {
                    game.increaseGameSpeed(10);

                }

                bool isEmpty = false;

                while (!isEmpty) {

                    if (snake.SnakePosition.size() == (game_map.getHeight() * game_map.getWidth())){
                        game.winPopUp(*window);
                    }
                    int x = distX(rng);
                    int y = distY(rng);

                    Position newFruitPosition = {x,y};

                    if (!snake.findPos(newFruitPosition)){
                        isEmpty = true;
                        fruit.setFruitPos(newFruitPosition);


                        break;
                    }
                }
            }

            SDL_GetWindowSize(window, &WINDOW_WIDTH,&WINDOW_HEIGHT);
            SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);
            SDL_RenderClear(renderer);

            SDL_SetRenderDrawColor(renderer,255,255,255,255);

            int YCOORD = game_map.getMapYPos(WINDOW_HEIGHT);
            for (int i = 0; i < game_map.getHeight(); i ++) {
                int XCOORD = game_map.getMapXPos(WINDOW_WIDTH);
                for (int j = 0; j < game_map.getWidth(); j++) {
                    SDL_Rect tile = {XCOORD,YCOORD, game_map.getTileSize(),game_map.getTileSize() };
                    XCOORD = XCOORD + game_map.getTileSize();
                    SDL_FRect Ftile;
                    SDL_RectToFRect(&tile,&Ftile);

                    for (int k = 0; k < snake.SnakePosition.size(); k++) {

                        // i -> y || j -> x
                        if (snake.SnakePosition[k].yPosition == i && snake.SnakePosition[k].xPostition == j) {
                            SDL_RenderFillRect(renderer,&Ftile);
                        }

                        if (fruit.getYPos() == i && fruit.getXPos() == j) {

                            SDL_SetRenderDrawColor(renderer,255,0,0,255);
                            SDL_RenderFillRect(renderer,&Ftile);
                            SDL_SetRenderDrawColor(renderer,255,255,255,255);

                        }



                    }

                    SDL_RenderRect(renderer,&Ftile);




                }

                YCOORD = YCOORD + game_map.getTileSize();
            }

            game.displayScore(renderer,
                (game_map.getMapXPos(WINDOW_WIDTH)),
                (game_map.getMapYPos(WINDOW_HEIGHT) +  (game_map.getTileSize() * game_map.getHeight()) + game_map.getTileSize()),
                (game_map.getWidth() * game_map.getTileSize()),
                (game_map.getHeight() *game_map.getTileSize()) / 8);

            SDL_RenderPresent(renderer);
        lastTime = currentTime;
        }
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();





    return 0;
}