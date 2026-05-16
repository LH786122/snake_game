#include "food.h"
#include <stdlib.h>

void InitFood(Food *food) {
    food->position = (Vector2){ rand() % 40, rand() % 30 };
}

void DrawFood(Food *food, int cellSize) {
    DrawRectangle(
        food->position.x * cellSize,
        food->position.y * cellSize,
        cellSize,
        cellSize,
        RED
    );
}