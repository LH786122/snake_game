#include "snake.h"

void InitSnake(Snake *snake) {
    snake->length = 3;
    snake->direction = (Vector2){1, 0};

    for (int i = 0; i < snake->length; i++) {
        snake->body[i] = (Vector2){10 - i, 10};
    }
}

void UpdateSnake(Snake *snake) {
    for (int i = snake->length - 1; i > 0; i--) {
        snake->body[i] = snake->body[i - 1];
    }

    snake->body[0].x += snake->direction.x;
    snake->body[0].y += snake->direction.y;
}

void DrawSnake(Snake *snake, int cellSize) {
    for (int i = 0; i < snake->length; i++) {
        DrawRectangle(
            snake->body[i].x * cellSize,
            snake->body[i].y * cellSize,
            cellSize,
            cellSize,
            GREEN
        );
    }
}