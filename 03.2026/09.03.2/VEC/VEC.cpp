#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

vector<string> UpperCase(vector<string> colors){
	for (int i = 0; i < colors.size(); i++) {
		
		colors[i][0] = toupper(colors[i][0]);
		for (int j = 1; j < colors[i].size(); j++) {
			colors[i][j] = tolower(colors[i][j]);
		}
	}
	return colors;
}

int main()
{
	vector<string> v = { "red","green","black","white","pink" };
	for (string c : v) {
		cout << c << " ";
	}
	vector<string> w = UpperCase(v);
	for (string c : w) {
		cout << c << " ";
	}
}

