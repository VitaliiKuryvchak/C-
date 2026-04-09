#include <vector>
#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string company;
    string model;
    int year;
public:
    Car(string _company, string _model, int _year) {
        if (!_model.empty()) model = _model; else cout << "Cannot be empty" << endl;
        if (!_company.empty()) company = _company; else cout << "Cannot be empty" << endl;
        if (_year >= 0) year = _year; else cout << "Cannot be less than zero!" << endl;
    }
    void setData(string _company, string _model, int _year){
        if (_model != "-1") { if (!_model.empty()) model = _model; else  cout << "Cannot be empty" << endl; }
        if (_company != "-1") { if (!_company.empty()) company = _company; else cout << "Cannot be empty" << endl;}
        if (_year != -1) { if (_year >= 0) year = _year; else cout << "Cannot be less than zero!" << endl; }

    }

    string getInfoCompany() { return company; }
    string getInfoModel() { return model; }
    int getInfoYear() { return year; }

};

int main()
{
    Car car("", "", 2020);

    cout << "Model before: " << car.getInfoModel() << endl;
    cout << "Company before: " << car.getInfoCompany() << endl;

    car.setData("-1", "bike", -1);

    cout << "\nModel after: " << car.getInfoModel() << endl;
    cout << "Company after: " << car.getInfoCompany() << endl;
    cout << "Year after: " << car.getInfoYear() << endl;

    return 0;
}