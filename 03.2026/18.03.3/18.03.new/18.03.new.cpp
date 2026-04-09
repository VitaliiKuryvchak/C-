#include <algorithm>
#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Sensor {
private:
	int id;
	string type;
	float value;
public:
	Sensor(int _id, string _type, float _value) {
		id = 0;
		type = "UN"; 
		value = 0;
		
		if (_id >= 0) {
			id = _id;
		}
		else {
			cout << "Can`t be lower than 0!";
		}
		if (_value >= 0) {
			value = _value;
		}
		else {
			cout << "Can`t be lower than 0!";
		}
		if (!_type.empty()) {
			type = _type;
		}
		else {
			cout << "Can`t be empty";
		}
	}
	void setValue(float _new_val) {
		if (_new_val >= 0) {
			value = _new_val;
		}
		else {
			cout << "Can`t be lower than 0!";
		}
	}
	void printInfo() {
		
			cout << "[Sensor ID:" << id << " | Type: " << type << " | Value: " << value << "]" << endl;
		
	}
};

void simutaleHardwareRead(Sensor* s) {
	s->setValue(42.3);
}

int main()
{
	int id, size; float value; string type;
	cout << "Enter size of the list: "; cin >> size;
	if (size <= 0) return 1;
	vector<Sensor*> bus(size);
	for (int i = 0; i < size; i++) {
		cout << "Enter Type: ";
		cin >> type;
		cout << "Enter Value: ";
		cin >> value;
		bus[i] = new Sensor(i, type, value);
	}
	for (int i = 0; i < bus.size(); i++) {
		bus[i]->printInfo();
	}

	for (int i = 0; i < bus.size(); i++) {
		delete bus[i];
	}
	bus.clear();

	return 0;
}

