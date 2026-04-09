#include <string>
#include <iostream>
#include "raylib.h"
#include <algorithm>
using namespace std;

const int WIDTH = 500;
const int HEIGHT = 500;
const int CELL_SIZE = 10;

const int COLS = WIDTH / CELL_SIZE;
const int ROWS = HEIGHT / CELL_SIZE;

bool *grid = new bool[COLS * ROWS] { false };
bool *newGen = new bool[COLS * ROWS] { false };
auto c = [&](int i, int j) { return i * COLS + j; };


void DRAW() {
    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            if (grid[c(i, j)]) {
                DrawRectangle(i * CELL_SIZE, j * CELL_SIZE, CELL_SIZE, CELL_SIZE, BLACK);
            }
            else {
                DrawRectangleLines(i * CELL_SIZE, j * CELL_SIZE, CELL_SIZE, CELL_SIZE, LIGHTGRAY);
            }
        }
    }
}

void LOGIC() {
    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            int neighbours = 0;
            for (int x = -1; x <= 1; x++) {
                for (int y = -1; y <= 1; y++) {
                    if (x == 0 && y == 0) continue;

                    int dx = (i + x + COLS) % COLS;
                    int dy = (j + y + ROWS) % ROWS;

                    if (grid[c(dx, dy)]) {
                        neighbours++;
                    }
                }
            }
            if (grid[c(i, j)]) {
                newGen[c(i, j)] = (neighbours == 2 || neighbours == 3);
            }
            else {
                newGen[c(i, j)] = neighbours == 3;
            }
        }
    }
    for (int i = 0; i < COLS * ROWS; i++) {
        grid[i] = newGen[i];
    }
}
void INPUT(bool &paused) {
    if (IsKeyPressed(KEY_SPACE)) {
        paused = !paused;
    }
    if (IsKeyPressed(KEY_C)) {
        for (int i = 0; i < COLS * ROWS; i++) {
            grid[i] = false;
        }
    }
    if (IsKeyPressed(KEY_R)) {
        for (int i = 0; i < COLS * ROWS; i++) {
            grid[i] = GetRandomValue(0, 100) > 50; 
        }
    }
    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT) || IsMouseButtonDown(MOUSE_BUTTON_RIGHT)) {
        Vector2 mousePos = GetMousePosition();
        int gridX = mousePos.x / CELL_SIZE;
        int gridY = mousePos.y / CELL_SIZE;

        if (gridX >= 0 && gridX < COLS && gridY >= 0 && gridY < ROWS) {
            if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
                grid[c(gridX, gridY)] = true;
            }
            else if (IsMouseButtonDown(MOUSE_BUTTON_RIGHT)) {
                grid[c(gridX, gridY)] = false;
            }
        }
    }
}

int main()
{
    for (int i = 0; i < COLS * ROWS; i++)
        grid[i] = GetRandomValue(0, 100) > 50;
    InitWindow(WIDTH, HEIGHT, "Game of life");
    SetTargetFPS(60);
    bool paused = true;
    while (!WindowShouldClose()) {
        INPUT(paused);
        BeginDrawing();

        ClearBackground(RAYWHITE);
        DRAW();
        if (!paused) {
            LOGIC();
        }
        else {
            DrawText("PAUSED Press Space to start/stop", 10, 10, 20, RED);
        }
        EndDrawing();

    }
    CloseWindow();

    delete[] grid;
    delete[] newGen;

    return 0;

     
}
 