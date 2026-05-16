#ifndef SNAKE_H
#define SNAKE_H

#include "raylib.h"

#define MAX_SNAKE_LENGTH 100

typedef struct {
    Vector2 body[MAX_SNAKE_LENGTH];
    int length;
    Vector2 direction;
} Snake;

void InitSnake(Snake *snake);
void UpdateSnake(Snake *snake);
void DrawSnake(Snake *snake, int cellSize);

#endif