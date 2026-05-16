#include "raylib.h"
#include "game.h"

int main() {
    InitWindow(800, 600, "Snake Modular");

    Game game;
    InitGame(&game);

    SetTargetFPS(10);

    while (!WindowShouldClose()) {

        // Input
        if (IsKeyPressed(KEY_UP)) game.snake.direction = (Vector2){0, -1};
        if (IsKeyPressed(KEY_DOWN)) game.snake.direction = (Vector2){0, 1};
        if (IsKeyPressed(KEY_LEFT)) game.snake.direction = (Vector2){-1, 0};
        if (IsKeyPressed(KEY_RIGHT)) game.snake.direction = (Vector2){1, 0};

        // Update
        UpdateGame(&game);

        // Draw
        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawGame(&game);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}