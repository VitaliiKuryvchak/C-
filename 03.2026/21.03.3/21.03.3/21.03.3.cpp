#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
#include <conio.h>

using namespace std;

const int width = 100;
const int height = 30;
vector<int> field(width* height);
string ships[7];

int current_x = width / 2 - 1;
int current_y = height - 4;
int score = 0;

struct Bullet {
    int x;
    int y;
};

struct Enemy {
    int x, y;
};
vector<Enemy> enemies;
vector<Bullet> bullets;

int enemyDir = 1;
int enemySpeedCount = 0;

void SetCursorPosition(int x, int y) {
    static const HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    cout.flush();
    COORD coord = { (SHORT)x, (SHORT)y };
    SetConsoleCursorPosition(hOut, coord);
}

bool Fit(int shipIndex, int nPosX, int nPosY) {
    for (int px = 0; px < 3; px++) {
        for (int py = 0; py < 3; py++) {
            int pieceCell = py * 3 + px;
            int fieldCell = (nPosY + py) * width + (nPosX + px);

            if (nPosX + px >= 0 && nPosX + px < width && nPosY + py >= 0 && nPosY + py < height) {
                if (ships[shipIndex][pieceCell] == 'X' && field[fieldCell] != 0) {
                    return false;
                }
            }
        }
    }
    return true;
}

void Setup() {
    ships[0] = ".X..X.XXX";
    ships[1] = ".X.XXXX.X";

    for (int x = 0; x < width; x++) {
        for (int y = 0; y < height; y++) {
            if (x == 0 || x == width - 1 || y == height - 1) {
                field[y * width + x] = 1;
            }
            else {
                field[y * width + x] = 0;
            }
        }
    }

    enemies.clear();
    for (int row = 0; row < 5; row++) {
        for (int col = 0; col < 15; col++) {
            Enemy e;
            e.x = 3 + col * 5;
            e.y = 1 + row * 4;
            enemies.push_back(e);
        }
    }
}

void Draw() {
    SetCursorPosition(0, 0);
    string screen = "";

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            int cellValue = field[y * width + x];
            if (cellValue == 0) screen += " ";
            if (cellValue == 1) screen += "#";
        }
        screen += "\n";
    }

    for (int i = 0; i < bullets.size(); i++) {
        if (bullets[i].y > 0 && bullets[i].y < height) {
            int screenPos = bullets[i].y * (width + 1) + bullets[i].x;
            screen[screenPos] = '|';
        }
    }

    for (int i = 0; i < enemies.size(); i++) {
        for (int px = 0; px < 3; px++) {
            for (int py = 0; py < 3; py++) {
                if (ships[1][py * 3 + px] == 'X') {
                    int screenPos = (enemies[i].y + py) * (width + 1) + (enemies[i].x + px);
                    screen[screenPos] = 'V'; // ÂÈÏÐÀÂËÅÍÎ: Äîäàíî ìàëþâàííÿ
                }
            }
        }
    }

    for (int px = 0; px < 3; px++) {
        for (int py = 0; py < 3; py++) {
            if (ships[0][py * 3 + px] == 'X') {
                int screenPos = (current_y + py) * (width + 1) + (current_x + px);
                screen[screenPos] = '^';
            }
        }
    }

    cout << screen;
    cout << "Score: " << score << endl;
    cout << "Enemies left: " << enemies.size() << endl;
    cout << "[A/D] - Move | [W] - Shoot" << endl;
}

void Input() {
    if (_kbhit()) {
        switch (_getch()) {
        case 'a':
            if (Fit(0, current_x - 1, current_y)) current_x--;
            break;
        case 'd':
            if (Fit(0, current_x + 1, current_y)) current_x++;
            break;
        case 'w':
            Bullet b;
            b.x = current_x + 1;
            b.y = current_y - 1;
            bullets.push_back(b);
            break;
        }
    }
}

void Logic() {

    enemySpeedCount++;
    // ÂÈÏÐÀÂËÅÍÎ: Äóæêè îõîïëþþòü óâåñü áëîê ðóõó
    if (enemySpeedCount == 15) {
        enemySpeedCount = 0;

        bool hitEdge = false;
        for (int i = 0; i < enemies.size(); i++) {
            if (enemies[i].x + enemyDir <= 0 || enemies[i].x + enemyDir >= width - 3) {
                hitEdge = true;
                break;
            }
        }

        if (hitEdge) {
            enemyDir *= -1;
            for (int i = 0; i < enemies.size(); i++) {
                enemies[i].y++;
            }
        }
        else {
            for (int i = 0; i < enemies.size(); i++) {
                enemies[i].x += enemyDir;
            }
        }
    }

    for (int i = 0; i < bullets.size(); i++) {
        bullets[i].y--;

        bool hit_ship = false;

        // ÂÈÏÐÀÂËÅÍÎ: Ë³÷èëüíèê e++
        for (int e = 0; e < enemies.size(); e++) {
            if (bullets[i].x >= enemies[e].x && bullets[i].x < enemies[e].x + 3 &&
                bullets[i].y >= enemies[e].y && bullets[i].y < enemies[e].y + 3) {

                enemies.erase(enemies.begin() + e);
                score += 50;
                hit_ship = true;
                break;
            }
        }

        if (hit_ship || bullets[i].y <= 0) {
            bullets.erase(bullets.begin() + i);
            i--;
        }
    }
}

int main()
{
    Setup();
    while (true) {
        Draw();
        Input();
        Logic();
        Sleep(30);
    }
    return 0;
}