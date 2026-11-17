#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <iostream>
#include <thread>
#include <chrono>
#include  <vector>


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
    SDL_Window* window = SDL_CreateWindow("Hello SDL3", WINDOW_WIDTH,WINDOW_HEIGHT, SDL_WINDOW_RESIZABLE);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);
    SDL_Log("Renderer backend: %s", SDL_GetRendererName(renderer));  // should print "metal"



    //GAME STUFF:
    Game game;
    GameMap game_map;
    Snake snake(5,5);
    GetInput get_input;



    bool running = true;
    unsigned int lastTime = 0;
    int currentTime;
    while (running) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT) running = false;
        }

        //Slow down game loop
        currentTime = SDL_GetTicks();
        if (currentTime > lastTime + (1000 - game.getGameSpeed())) {

            snake.setDirection(get_input.getUserInput(snake.snakeDirection));
            snake.snakeWalk();
            if (snake.checkSnakeBoundaries(game_map) == false || snake.isAlive == false) {
                game.deathPopUp(*window);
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

                    }

                    SDL_RenderRect(renderer,&Ftile);




                }

                YCOORD = YCOORD + game_map.getTileSize();
            }

            SDL_RenderPresent(renderer);
        lastTime = currentTime;
        }
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();





    return 0;
}