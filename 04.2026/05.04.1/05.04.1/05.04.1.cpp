
#include <iostream>
using namespace std;

void increment_value(int* ptr) {
    *ptr += 10;
}
int* find_min_ptr(int arr[], int size) {
    int* min_ptr = arr;

    for (int i = 0; i < size; i++) {
        if (arr[i] < *min_ptr) {
            min_ptr = &arr[i];
        }
    }

    return min_ptr;
}

void copy_array(int* dest, const int* src,int size) {
    for (int i = 0; i < size; i++) {
        *(dest + i) = *(src + i);
    }
}


int main()
{
    int value = 100;
    int* ptr = &value;

    cout << *ptr << endl;

    int number = 50;
    int* num_ptr = &number;

    *num_ptr = 99;

    cout << *num_ptr << endl;

    int data[] = { 10, 20, 30, 40, 50 };
    int size = sizeof(data) / sizeof(data[0]);
    int* data_ptr = data;

    for (int i = 0; i < size; i++) {
        cout << *data_ptr << " ";
        data_ptr++;
    }
    cout << endl;

    int scores[] = { 85, 90, 78, 95, 88 };
    int* score_ptr = &scores[0];

    cout << *(score_ptr + 2);
    cout << endl;

    char word[] = "CODE";
    char* p = word;
    cout << *(p + 2);
    cout << endl;

    int valid_data = 77;
    int* safe_ptr = nullptr;
    if (safe_ptr == nullptr) {
        cout << "NULL";
    }
    cout << endl;

    safe_ptr = &valid_data;
    if (safe_ptr != nullptr) {
        cout << *safe_ptr;
    }
    cout << endl;

    int func_data = 50;
    int* ptr_func = &func_data;
    cout << *ptr_func << endl;
    increment_value(ptr_func);
    cout << *ptr_func << endl;


    int i_size;
    int* ptr_size = &i_size;
    cout << sizeof(i_size) << endl;
    cout << sizeof(ptr_size) << endl;

    int sum[] = {1,5,10,15,20};
    int tot = 0;
    int* arr_ptr = sum;
    for (int i = 0; i < 5; i++) {
        tot += *(arr_ptr + i);
    }
    cout << tot << endl;

    int num[] = { 1, 2, 3, 4, 5 };
    int* num_ptr1 = num;
    for (int i = 4; i > -1; i--) {
        cout << *(num_ptr1+i);
    }
    cout << endl;

    int data2[] = { 45, 12, 67, 8, 33 };
    int* min = find_min_ptr(data2,5);
    cout << *min << endl;

    int matrix[3][3] = {
     {1, 2, 3},
     {4, 5, 6},
     {7, 8, 9}
    };
    int* matrix_ptr = (int*)matrix;
    for (int i = 0; i < 9; i++) {
        cout << *(matrix_ptr + i);
        if ((i + 1) % 3 == 0) {
            cout << endl;
        }
    }

    int sourse[] = { 10, 20,30,40,50 };
    int dest[5];
    copy_array(dest, sourse, 5);
    for (int i = 0; i < 5; i++) {
        cout << dest[i] << " "; 
    }
    cout << endl;
    return 0;

}
