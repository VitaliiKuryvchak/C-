
#include <iostream>
using namespace std;

//Exercise 15: Comparing Arrays
bool compare_arrays(int const* arr1, int const* arr2, int size) {

    for (int i = 0; i < size; i++) {
        if (*(arr1+i) != *(arr2+i)) {
            return false;
        }
    }
    return true;
}

int main()
{
    //Exercise 15: Comparing Arrays

    int a1[] = { 1, 2, 3, 4 };
    int a2[] = { 1, 2, 3, 4 };
    int a3[] = { 1, 2, 9, 4 };
    if (compare_arrays(a1, a3, 4)) {
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }

    return 0;
}
