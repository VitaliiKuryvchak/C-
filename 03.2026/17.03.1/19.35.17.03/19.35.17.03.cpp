#include <vector>
#include <iostream>
using namespace std;
/*
struct Device {
	string name;
	int id;
	bool is_on;
	float power_usage;
};

int main()
{
	cout << "Enter Number of Devices: ";
	int quantity;
	cin >> quantity;
	if (quantity < 1) {
		return 0;
	}
	vector<Device> info(quantity);
	for (int i = 0; i < quantity; i++) {
		cout << "Enter name of device:";
		cin >> info[i].name;
		cout << "Enter state on/off(1/0):";
		cin >> info[i].is_on;
		cout << "Enter power usage:";
		cin >> info[i].power_usage;
		info[i].id = i;
	}
	for (int i = 0; i < quantity; i++) {
		cout << "name:" << info[i].name << endl;
		cout << "id:" << info[i].id << endl;
		cout << "state:" << info[i].is_on << endl;
		cout << "power:" << info[i].power_usage << endl;
	}
	for (int i = 0; i < quantity; i++) {
		if (info[i].is_on == true && info[i].power_usage > 2000) {
			info[i].is_on = false;
		}
	}
	for (int i = 0; i < quantity; i++) {
		cout << "name:" << info[i].name << endl;
		cout << "id:" << info[i].id << endl;
		cout << "state:" << info[i].is_on << endl;
		cout << "power:" << info[i].power_usage << endl;
	}
	return 0;
}
*/
struct Product {
	int id;
	float price;
	int quantity;
};

int main() {
	int size;
	cin >> size;
	float total_price = 0;
	vector<Product> Product(size);
	for (int i = 0; i < size; i++) {
		Product[i].id = i;
		cout << "Enter price:";
		cin >> Product[i].price;
		cout << "Enter quantity:";
		cin >> Product[i].quantity;
	}
	for (int i = 0; i < size; i++) {
		total_price += Product[i].price * Product[i].quantity;
		if (Product[i].quantity == 0) {

			cout << "Out of stock:" << Product[i].id << endl;
		}
	}
	cout << total_price;

	return 0;
}