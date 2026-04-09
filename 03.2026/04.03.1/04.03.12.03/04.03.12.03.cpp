#include<vector>
#include<algorithm>
#include <iostream>

using namespace std;

int main()
{
    /*
    int neg = 0;
    int size;
    int num;
    vector<int> v1;
    cout << "Enter vector size\n";
    cin >> size;
    if (size <= 0) {
        return 1;
    }
    cout << "Enter vector sample\n";
    for (int i = 0; i < size; i++) {
        cin >> num;
        v1.push_back(num);
    }
    for (int c : v1) {
        cout << c << " ";
    }
    cout << "\n";

    for (int i = 0; i < v1.size();) {
        if (v1[i] < 0) {
            v1.erase(v1.begin()+i);
        }
        else {
            i++;
        }
    }
    sort(v1.begin(), v1.end(), std::greater<int>());
    for (int a : v1) {
        cout << a << " ";
    }
    cout << "\n";
    */
    /*
    vector<int> v3;
    int size1;
    int size2;
    int num;
    vector<int> v1;
    cout << "Enter vector1 size\n";
    cin >> size1;
    if (size1 <= 0) {
        return 1;
    }
    cout << "Enter vector1 sample\n";
    for (int i = 0; i < size1; i++) {
        cin >> num;
        v1.push_back(num);
    }
    vector<int> v2;
    cout << "Enter vector2 size\n";
    cin >> size2;
    if (size2 <= 0) {
        return 1;
    }
    cout << "Enter vector2 sample\n";
    for (int i = 0; i < size2; i++) {
        cin >> num;
        v2.push_back(num);
    }
    sort(v1.begin(), v1.end());
    sort(v2.begin(), v2.end());

    for (int a : v1) {
        cout << a << " ";
    }
    cout << endl;
    for (int b : v2) {
        cout << b << " ";
    }
    cout << endl;
    int i = 0;
    int j = 0;
    while (i < v1.size() && j < v2.size()) {
        if (v1[i] < v2[j]) {
            v3.push_back(v1[i]);
            i++;
        }
        else {
            v3.push_back(v2[j]);
            j++;
        }
    }
    while (i < v1.size()) {
        v3.push_back(v1[i]);
        i++;
    }
    while (j < v2.size()) {
        v3.push_back(v2[i]);
        j++;
    }

    for (int c : v3) {
        cout << c << " ";
    }

    cout << endl;
    */
    int size;
    int num;
    vector<int> v1;
    vector<int> v2;
    cout << "Enter vector size\n";
    cin >> size;
    if (size <= 0) {
        return 1;
    }
    cout << "Enter vector sample\n";
    for (int i = 0; i < size; i++) {
        cin >> num;
        v1.push_back(num);
    }
    for (int i = 0; i < v1.size();i++) {
            vector<int>::iterator it = find(v2.begin(), v2.end(), v1[i]);
            if (it == v2.end()) {
                v2.push_back(v1[i]);
            }

    }
    for (int a : v2) {
        cout << a << " ";
    }
    return 0;
}
