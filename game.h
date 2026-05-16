#ifndef GAME_H
#define GAME_H

#include "snake.h"
#include "food.h"

typedef struct {
    Snake snake;
    Food food;
    int score;
    int gameOver;
} Game;

void InitGame(Game *game);
void UpdateGame(Game *game);
void DrawGame(Game *game);

#endif