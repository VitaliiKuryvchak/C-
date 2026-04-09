#include <algorithm>
#include <vector>
#include <iostream>

using namespace std;

class TemperatureSensor {
private:
    float current_temp;
public:
    TemperatureSensor( float start_temp) {
        current_temp = start_temp;
        updateTemperature(start_temp);
    }
    void updateTemperature(float new_temp) {
        if (new_temp < -273.15) {
            cout << "Error!\n";
        }
        else {
            current_temp = new_temp;
        }
    }
    float getTemperature() {
        return current_temp;
    }
};

class CartItem {
private:
    float price;
    int quantity;

public:
    CartItem(int start_num, float start_price) {
        if (start_price >= 0) {
            price = start_price;
        }
        else {
            cout << "Error\n";
            price = 0;
        }

        if (start_num >= 0) {
            quantity = start_num;
        }
        else {
            cout << "Error\n";
            quantity = 0;
        }
    }
void addMore(int amount) {
        if (amount > 0) {
            quantity += amount;
        }
        else {
            cout << "Error\n";
        }
    }
    float getTotalCost() {
        return price * quantity;
    }
};

int main()
{
    cout << "Enter quantity and Price:" << endl;
    int quantity;
    float price;
    cin >> quantity;
    cin >> price;
    CartItem TV(quantity, price);
    cout << "Add items:";
    int add;
    cin >> add;
    TV.addMore(add);
    cout << "Total cost: " << TV.getTotalCost();

    /*
    float temp;
    cin >> temp;
    TemperatureSensor Temp(200);
    Temp.updateTemperature(temp);
    cout << "Temperature: " << Temp.getTemperature();
    */
}

