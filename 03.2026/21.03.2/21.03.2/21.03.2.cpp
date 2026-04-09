#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
#include <conio.h>

using namespace std;

const int fieldWidth = 12;
const int fieldHeight = 18;
vector<int> field(fieldWidth* fieldHeight);
string tetromino[7];

int currentPiece = 0;
int currentRotation = 0; 
int currentX = fieldWidth / 2 - 2;
int currentY = 0;
int speedCount = 0;
int score = 0;

void SetCursorPosition(int x, int y) {
    static const HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    cout.flush();
    COORD coord = { (SHORT)x, (SHORT)y };
    SetConsoleCursorPosition(hOut, coord);
}

int Rotate(int px, int py, int r) {
    int pi = 0;
    switch (r % 4) {
    case 0: pi = py * 4 + px;         break;
    case 1: pi = 12 + py - (px * 4);  break;
    case 2: pi = 15 - (py * 4) - px;  break;
    case 3: pi = 3 - py + (px * 4);   break;
    }
    return pi;
}


bool DoesPieceFit(int pieceIndex, int rotation, int nPosX, int nPosY) {
    for (int px = 0; px < 4; px++) {
        for (int py = 0; py < 4; py++) {

          
            int pieceCell = Rotate(px, py, rotation);
            int fieldCell = (nPosY + py) * fieldWidth + (nPosX + px);

            if (nPosX + px >= 0 && nPosX + px < fieldWidth && nPosY + py >= 0 && nPosY + py < fieldHeight) {
                if (tetromino[pieceIndex][pieceCell] == 'X' && field[fieldCell] != 0) {
                    return false;
                }
            }
        }
    }
    return true;
}

void Setup() {

    tetromino[0] = "..X...X...X...X."; // I 
    tetromino[1] = "..X..XX...X....."; // T 
    tetromino[2] = ".....XX..XX....."; // O 
    tetromino[3] = "..X..XX..X......"; // Z 
    tetromino[4] = ".X...XX...X....."; // S 
    tetromino[5] = ".X...X...XX....."; // L 
    tetromino[6] = "..X...X..XX....."; // J 

    for (int x = 0; x < fieldWidth; x++) {
        for (int y = 0; y < fieldHeight; y++) {
            if (x == 0 || x == fieldWidth - 1 || y == fieldHeight - 1) {
                field[y * fieldWidth + x] = 1;
            }
            else {
                field[y * fieldWidth + x] = 0;
            }
        }
    }
}

void Draw() {
    SetCursorPosition(0, 0);
    string screen = "";

    for (int y = 0; y < fieldHeight; y++) {
        for (int x = 0; x < fieldWidth; x++) {
            int cellValue = field[y * fieldWidth + x];
            if (cellValue == 0) screen += " ";
            if (cellValue == 1) screen += "#";
            if (cellValue == 2) screen += "O";
        }
        screen += "\n";
    }

    for (int px = 0; px < 4; px++) {
        for (int py = 0; py < 4; py++) {
            if (tetromino[currentPiece][Rotate(px, py, currentRotation)] == 'X') {
                int screenPos = (currentY + py) * (fieldWidth + 1) + (currentX + px);
                screen[screenPos] = '@';
            }
        }
    }

    cout << screen;
    cout << "Score: " << score << endl;
    cout << "[A/D] - Move | [W] - Rotate | [S] - Drop" << endl;
}

void Input() {
    if (_kbhit()) {
        switch (_getch()) {
        case 'a':
            if (DoesPieceFit(currentPiece, currentRotation, currentX - 1, currentY)) currentX--;
            break;
        case 'd':
            if (DoesPieceFit(currentPiece, currentRotation, currentX + 1, currentY)) currentX++;
            break;
        case 's':
            if (DoesPieceFit(currentPiece, currentRotation, currentX, currentY + 1)) currentY++;
            break;
        case 'w': 
         
            if (DoesPieceFit(currentPiece, currentRotation + 1, currentX, currentY)) {
                currentRotation++;
            }
            break;
        }
    }
}

void Logic() {
    speedCount++;

    if (speedCount == 10) {
        speedCount = 0;

        if (DoesPieceFit(currentPiece, currentRotation, currentX, currentY + 1)) {
            currentY++;
        }
        else { 
            for (int px = 0; px < 4; px++) {
                for (int py = 0; py < 4; py++) {
                    if (tetromino[currentPiece][Rotate(px, py, currentRotation)] == 'X') {
                        field[(currentY + py) * fieldWidth + (currentX + px)] = 2;
                    }
                }
            }

            for (int py = 0; py < 4; py++) {
                if (currentY + py < fieldHeight - 1) {
                    bool bLine = true;
                   
                    for (int px = 1; px < fieldWidth - 1; px++) {
                        if (field[(currentY + py) * fieldWidth + px] == 0) {
                            bLine = false;
                            break;
                        }
                    }

                    if (bLine) {
                        score += 100;

                       
                        for (int y = currentY + py; y > 0; y--) {
                            for (int px = 1; px < fieldWidth - 1; px++) {
                                field[y * fieldWidth + px] = field[(y - 1) * fieldWidth + px];
                            }
                        }
                    }
                }
            }

          
            currentX = fieldWidth / 2 - 2;
            currentY = 0;
            currentRotation = 0; 
            currentPiece = rand() % 7;

         
            if (!DoesPieceFit(currentPiece, currentRotation, currentX, currentY)) {
                
                Setup();
                score = 0;
            }
        }
    }
}

int main() {
    Setup();
    while (true) {
        Draw();
        Input();
        Logic();
        Sleep(50);
    }
    return 0;
}