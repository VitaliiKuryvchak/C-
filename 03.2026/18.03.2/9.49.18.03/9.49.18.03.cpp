
#include <iostream>
using namespace std;

void swapValues(int* a,int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void turnOnLED(int* reg_ptr) {

    int turn_On = 1;
    *reg_ptr= turn_On;
}

int main()
{
    int a = 5;
    int b = 10;
    swapValues(&a, &b);

    cout << a<< b;

    int port_register = 0;
    turnOnLED(&port_register);
    cout<<port_register;
}

