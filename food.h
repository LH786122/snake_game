#ifndef FOOD_H
#define FOOD_H

#include "raylib.h"

typedef struct {
    Vector2 position;
} Food;

void InitFood(Food *food);
void DrawFood(Food *food, int cellSize);

#endif