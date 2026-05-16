#include "game.h"

int cellSize = 20;

void InitGame(Game *game) {
    InitSnake(&game->snake);
    InitFood(&game->food);
    game->score = 0;
    game->gameOver = 0;
}

void UpdateGame(Game *game) {
    if (game->gameOver) return;

    UpdateSnake(&game->snake);

    // Eat food
    if (game->snake.body[0].x == game->food.position.x &&
        game->snake.body[0].y == game->food.position.y) {

        game->snake.length++;
        game->score++;
        InitFood(&game->food);
    }
}

void DrawGame(Game *game) {
    DrawSnake(&game->snake, cellSize);
    DrawFood(&game->food, cellSize);
}