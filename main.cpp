#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <iostream>
#include "gamemap.h"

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

    SDL_Window* window = SDL_CreateWindow("Hello SDL3", 800, 600, SDL_WINDOW_RESIZABLE);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);
    SDL_Log("Renderer backend: %s", SDL_GetRendererName(renderer));  // should print "metal"



    //GAME STUFF:
    GameMap game_map;
    int TILE_SIZE = 25;

    bool running = true;
    while (running) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT) running = false;
        }

        SDL_SetRenderDrawColor(renderer, 20, 20, 30, 255);
        SDL_RenderClear(renderer);

        SDL_SetRenderDrawColor(renderer,255,255,255,255);

        int YCOORD = 50;
        for (int i = 0; i < game_map.getHeight(); i ++) {
            int XCOORD = 50;
            for (int j = 0; j < game_map.getWidth(); j++) {
                SDL_Rect tile = {XCOORD,YCOORD,TILE_SIZE,TILE_SIZE };
                XCOORD = XCOORD + TILE_SIZE;
                SDL_FRect Ftile;
                SDL_RectToFRect(&tile,&Ftile);
                SDL_RenderRect(renderer,&Ftile);
            }

            YCOORD = YCOORD + TILE_SIZE;
        }

        SDL_RenderPresent(renderer);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}