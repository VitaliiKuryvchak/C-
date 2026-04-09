#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;



int main()
{
	/*
	int N = 720;
	vector<float> v;
	v.reserve(N);
	for (int i = 0; i < N; i++) {
		v.push_back(i);
	}
	for (int c : v) {
		cout << c << " ";
	}
	cout << endl << v.size() << endl << v.capacity();
	*/
	/*
	int m, n, num;
	cin >> n;
	cin >> m;
	if (n <= 0 || m <= 0) {
		return 1;
	}
	vector<vector<int>> matrix(n,vector<int>(m,0));
	for (int i = 0; i < matrix.size(); i++) {
		for (int j = 0; j < matrix[i].size(); j++) {
			cin >> matrix[i][j];
		}
	}
	for (int i = 0; i < matrix.size(); i++) {
		for (int j = 0; j < matrix[i].size(); j++) {
			cout << matrix[i][j] << " ";
		}
	}
	vector<vector<int>> t(m, vector<int>(n, 0));
	for (int i = 0; i < matrix.size(); i++) {
		for (int j = 0; j < matrix[i].size(); j++) {
			t[j][i] = matrix[i][j];
		}
	}
	for (int i = 0; i < t.size(); i++) {
		for (int j = 0; j < t[i].size(); j++) {
			cout << t[i][j] << " ";
		}
	}
	*/
	/*
	int n, m;
	cin >> n;
	cin >> m;
	if (n <= 0 || m <= 0) {
		return 1;
	}
	vector<int> v(n*m);

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			v[i * m + j] = i * m + j;
			cout << v[i * m + j] << " ";
		}
		cout<<endl;
	}
	cout << endl;
	vector<int> t(m*n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			t[j * n + i] = v[i * m + j];
		}
		cout << endl;
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << t[i *n + j] << " ";
		}
		cout << endl;
	}
	*/
	return 0;
}
