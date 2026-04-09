#include <iostream>
#include <string>
using namespace std;
//Exercise 1: Rectangle Class With Methods and Properties
class Rectangle {
private:
	int length;
	int width;
public:
	Rectangle(int new_length, int new_width) : length(new_length), width(new_width) {}
	
	int calculate_area() const{

		return length * width;
	}
	int calculate_perimeter() const{
		return 2 * (length + width);
	}
};
//Exercise 2: Car Class With Attributes and Simple Behavior
class Car {
public:
	string make;
	string model;
	int year;
	Car(string ma, string mo, int y) : make(ma), model(mo), year(y) {}

	void start_engine() const{
		cout << year << make << model << "\n";
	}
};
//Exercise 3: Book Class For Data Retrieval
class Book {
private:
	string title;
	string author;
	string isbn;
public:
	Book(string t, string a, string i) : title(t), author(a), isbn(i) {}
	string get_details() {
		return title + " " + author+ " " + isbn;
	}
};
//Exercise 4: Circle Class With Constant Method
class Circle {
private:
	double radius;
public:
	Circle(double r) : radius(r) {}
	double get_area() const {
		return 3.14159 * pow(radius, 2);
	}
};
//Exercise 5: Default/Parameterized Constructor
class Rectangle1 {
public:
	int length;
	int width;

	Rectangle1() : length(1), width(1){
		cout << length << " " << width << "\n";
	}
	Rectangle1(int new_length, int new_width) : length(new_length), width(new_width) {
		cout << length << " " << width << "\n";
	}
	int get_area() const {
		return length * width;
	}
};
//Exercise 6: Destructor Demonstration
class Resource {
private:
	string id;
public:
	Resource(string _id) : id(_id) {
		cout << "Resourse "<< id <<" acquired" << "\n";
	}
	~Resource() {
		cout << "Resourse " << id << " released" << "\n";
	}
};
void scope_test() {
	Resource local_res("Local A");
}
//Exercise 7: Copy Constructor
class Point {
private:
	int x;
	int y;
public:
	Point(int _x,int _y) : x(_x), y(_y) {}
	Point(const Point& other):x(other.x), y(other.y) {}
	void display() {
		cout << x << " " << y << endl;
	}
	void move(int _x, int _y) {
		x += _x;
		y += _y;
	}
};
//Exercise 8: Date Class with Validation
class Date {
private:
	int day;
	int month;
	int year;
public:
	Date(int _day, int _month, int _year) : day(_day), month(_month), year(_year){
		if (month < 1 || month > 12) {
			month = 1;
			cout << "Invalid date" << endl;
			cout << year << " " << month << " " << day << endl;
		}
		else {
			cout << year << " " << month << " " << day << endl;
		}
	}

};
//Exercise 9: Initialization List
class Student {
private:
	const string name;
	int roll_number;
	double score;
public:
	Student(string n, int r, double s) : name(n), roll_number(r), score(s) {}
	void display() const {
		cout << name << " " << roll_number << " " << score << endl;
	}
};
//Exercise 10: Bank Account (Encapsulation)
class BankAccount {
private:
	double balance;
	string account_number;
public:
	BankAccount(double b, string a) : balance(b), account_number(a) {}
	bool deposit(double amount) {
		if (amount <= 0) {
			cout << "Amount must be more than 0!" << endl;
			return false;
		}
		else {
			balance += amount;
			cout << "Your balance " << balance << endl;
			return true;
		}
	}
	bool withdraw(double amount) {
		if (amount <= 0) { cout << "Amount must be more than 0!" << endl; return false; }
		else if (amount > balance) { cout << "Not enough funds" << endl; return false; }
		else { balance -= amount; cout << "Your balance " << balance << endl; return true; }
	}
	double get_ballance() const {
		return balance;
	}
};
//Exercise 11: Temperature Converter With Getters and Setters
class Temperature {
	double celsius;
public:
	Temperature(double c = 0.0) : celsius(c) {}
	void set_celsius(double c) {
		celsius = c;
		cout <<"Temperature: " << celsius << endl;
	}
	double get_fahrenheit() const{
		return (celsius * (9/5)) + 32;
	}
};
int main()
{
	//Exercise 1: Rectangle Class With Methods and Properties
	Rectangle rect(2,3);
	int area = rect.calculate_area();
	int per = rect.calculate_perimeter();
	cout << area <<" " << per << endl;
	//Exercise 2: Car Class With Attributes and Simple Behavior
	Car car(" Volvo ", "GTX1060 ", 2006);
	car.start_engine();
	//Exercise 3: Book Class For Data Retrieval
	Book book("Nigeria", "Tom One", "123131241232");
	string List = book.get_details();
	cout << List << endl;
	//Exercise 4: Circle Class With Constant Methods
	Circle circle(5.0);
	double rad = circle.get_area();
	cout << rad << "\n";
	//Exercise 5: Default/Parameterized Constructor
	Rectangle1 rect0;
	cout << rect0.get_area() << "\n";
	Rectangle1 rect1(12, 4);
	cout << rect1.get_area() << "\n";
	//Exercise 6: Destructor Demonstration
	//Resource res("1324");
	scope_test();
	//Exercise 7: Copy Constructor
	Point p1(10,20);
	p1.display();
	Point p2(p1);
	p2.display();
	p2.move(5, 5);
	p1.display();
	p2.display();
	//Exercise 8: Date Class with Validation
	Date data(2025,110,28);
	//Exercise 9: Initialization List
	Student s1("Olex", 10, 23.5);
	s1.display();
	//Exercise 10: Bank Account (Encapsulation)
	BankAccount acc1(1200.50, "122311");
	cout << acc1.get_ballance() << endl;
	acc1.deposit(230.50);
	acc1.withdraw(2000);
	acc1.withdraw(123.30);
	acc1.withdraw(-23);
	
	//Exercise 11: Temperature Converter With Getters and Setters
	Temperature temp(28.3);
	temp.set_celsius(23);
	cout << "Fahrenheit: " << temp.get_fahrenheit() << "\n";
	temp.set_celsius(33);
	cout << "Fahrenheit: " << temp.get_fahrenheit() << "\n";
	return 0;
}
