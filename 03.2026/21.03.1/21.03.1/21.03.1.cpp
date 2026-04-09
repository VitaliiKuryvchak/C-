#include <algorithm>
#include <vector>
#include <iostream>
#include <conio.h>
#include <Windows.h>
using namespace std;

bool gameOver;
const int width = 20;
const int height = 20;

int x, y, fx, fy, score;

enum eDirection {
	STOP = 0, LEFT, RIGHT, UP, DOWN
};
eDirection dir;

struct Point
{
	int x;
	int y;
};
vector<Point> tail;
void SetCursorPosition(int x, int y) {
	static const HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
	cout.flush();
	COORD coord = { (SHORT)x, (SHORT)y };
	SetConsoleCursorPosition(hOut, coord);
}
void HideCursor() {
	HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO info;
	info.dwSize = 100;
	info.bVisible = FALSE; 
	SetConsoleCursorInfo(consoleHandle, &info);
}
void Setup(){
	gameOver = false;
	dir = STOP;
	x = width / 2;
	y = height / 2;

	fx = 1 + rand() % (width - 2);
	fy = 1 + rand() % (width - 2);

	score = 0;

	tail.clear();
}
 
void Draw() {
	SetCursorPosition(0, 0);

	for (int i = 0; i < width; i++) {
		cout << "#";
	}
	cout << endl;
	for (int i = 0; i < width; i++) {
		for (int j = 0; j < height; j++) {
			if (j == 0 || j == width - 1) {
				cout << "#";
			}
			else if (i == y && j == x) {
				cout << "0";
			}
			else if (i == fy && j == fx) {
				cout << "*";
			}
			else {
				bool printTail = false;
				for (int k = 0; k < tail.size(); k++) {
					if (tail[k].x == j && tail[k].y == i) {
						cout << "o";
						printTail = true;
						break;
					}
				}
				if (!printTail) {
					cout << " ";
				}
			}
		}
		cout << endl;
	}
	for (int i = 0; i < width; i++) {
		cout << "#";
	}
	cout << endl;

	cout << "Score: " << score << endl;
}

void Input() {
	if (_kbhit()) {
		switch (_getch())
		{
		case 'a': dir = LEFT; break;
		case 'd': dir = RIGHT; break;
		case 'w': dir = UP; break;
		case 's': dir = DOWN; break;
		case 'x': gameOver = true; break;
		default:
			break;
		}
	}
}

void Logic() {
	int prevX = x;
	int prevY = y;

	if (!tail.empty()) {
		for (int i = tail.size() - 1; i > 0; i--) {
			tail[i] = tail[i - 1];
		}
		tail[0].x = prevX;
		tail[0].y = prevY;
	}

	switch (dir)
	{
	case LEFT:
		x--;
		break;
	case RIGHT:
		x++;
		break;
	case UP:
		y--;
		break;
	case DOWN:
		y++;
		break;
	default:
		break;
	}

	if (x >= width - 1 || x <= 0 || y >= height || y < 0) {
		gameOver = true;
	}
	for (int i = 0; i < tail.size(); i++) {
		if (tail[i].x == x && tail[i].y == y) {
			gameOver = true;
		}
	}
	if (x == fx && y == fy) {
		score++;
		fx = 1 + rand() % (width - 2);
		fy = 1 + rand() % (height - 2);

		Point p;
		p.x = -1;
		p.y = -1;
		tail.push_back(p);
	}
}

int main()
{
	HideCursor();
	Setup();
	while (!gameOver) {
		Draw();
		Input();
		Logic();
		Sleep(100);
	}
	cout << "\nGame Over\n";

	return 0;
}

