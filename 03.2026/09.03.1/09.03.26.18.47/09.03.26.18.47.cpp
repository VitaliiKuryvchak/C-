#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


bool Compare(string a, string b) {
    for (char c : a) {
        if (b.find(c) != string::npos) {
            return true;
        }
    }
    return false;
}

int main()
{
    vector<string> v = { "Python" };
    vector<string> c = { "Qt" };
    
    cout<<Compare(v[0], c[0]);


}
