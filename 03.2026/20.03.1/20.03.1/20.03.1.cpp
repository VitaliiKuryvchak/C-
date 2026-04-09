#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool ArePalindrom(string string)
{
    int left = 0;
    int right = string.length() - 1;
    while (left < right) {
        if (string[left] != string[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
/*
int main()
{
 
    string text;
    cin >> text;
    if (ArePalindrom(text)) {
        cout << "True";
    }
    else {
        cout << "False";
    }

    return 0;
}
*/
/*
int main() {
    int size;
    cin >> size;
    vector<int> v(size);
    for (int i = 0; i < size; i++) {
        cin >> v[i];
        if (v[i] < 0) {
            cout << "Enter Positive Number!" << endl;
            i--;
        }
         
    }
    for (int c : v) {
        cout << c << " ";
    }
    return 0;

}
*/
class Distance {
private:
    float length;
    float consuming;
    float price;
 
public:
    Distance(float _length,float _consuming,float _price) {
        if (_length > 0) length = _length; 
        if (_consuming > 0) consuming = _consuming; 
        if (_price > 0) price = _price; 
    }
    float getInfo() {
        float total = (length / consuming) * price;
        return total;
    }
};
int main() {
    Distance Car(75,9.3,60);
 
    cout << Car.getInfo();

    return 0;
}