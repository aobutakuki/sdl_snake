//
// Created by Alex Vieira on 17/11/26.
//
#include "game.h"

#include <iostream>
#include <SDL3/SDL_messagebox.h>

void Game::deathPopUp(SDL_Window &window) {

    const char* title = "collision pop-up";
    const char* message = "you dead :(";


    SDL_ShowSimpleMessageBox(0,title,message,&window);

    gameOn = false;


}

void Game::displayScore(SDL_Renderer *renderer, int x, int y, int w, int h) {

    SDL_Rect intRect = {x,y,w,h};
    SDL_FRect fRect;
    SDL_RectToFRect(&intRect,&fRect);

    SDL_SetRenderDrawColor(renderer,255,255,255,255);
    SDL_RenderRect(renderer,&fRect);

    //Text height = TEXT_SIZE * TEXT_SCALE
    float TEXT_SCALE = 1.15;
    int TEXT_HEIGHT = TEXT_SIZE * TEXT_SCALE;
    // Math to center text vertically (box height - text height) / 2
    int TEXT_Y = y + ((h - TEXT_HEIGHT) / 2);

    //PADDING
    //Flexbox math for multiple items:

    // Item number N
    int n = 3;
    std::string displayScore = "Score: " + std::to_string(GAME_SCORE);
    std::string displayFruit = " Ate: " + std::to_string(FRUIT_COUNT) + " Fruits! ";
    std::string displaySnakeSize = " Snake Size: Small";

    //Calculate String Size:
    int totalTextSum = (displayScore.length() * TEXT_SIZE) + (displayFruit.length() * TEXT_SIZE) \
    + (displaySnakeSize.length() * TEXT_SIZE);

    // Free space = box_width - 2x Padding - SUM(all text width)
    int PADDING = 5; //px
    int FREE_SPACE = w - (2 * PADDING) - totalTextSum;
    // Gap = Free Space - (n -1)
    int GAP = FREE_SPACE - (n - 1);
    // the previous item’s x + its width + gap.

    int TEXT_X = x;

    SDL_RenderDebugText(renderer,((float)TEXT_X + (float)PADDING),(float)TEXT_Y, displayScore.c_str());
    TEXT_X += displayScore.length() * TEXT_SIZE;
    SDL_RenderDebugText(renderer,((float)TEXT_X + (float)GAP),(float)TEXT_Y, displayFruit.c_str());
    TEXT_X += displayFruit.length() * TEXT_SIZE;
    SDL_RenderDebugText(renderer,((float)TEXT_X + (float)GAP),(float)TEXT_Y, displaySnakeSize.c_str());


}

void Game::winPopUp(SDL_Window &window) {
    const char* title = "Congratulations";
    const char* message = "you have beaten my game";


    SDL_ShowSimpleMessageBox(0,title,message,&window);

    gameOn = false;
}

