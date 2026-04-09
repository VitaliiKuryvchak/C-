#include <iostream>
#include <math.h>
using namespace std;
class Circle {
private:
	float radius;

public:
	Circle(float _radius) {
		if (_radius >= 0)radius = _radius;
		else cout << "Error";	
	}
	float calculateArea(float _radius) {
		
		if (_radius >= 0)radius = _radius;
		else cout << "Error";
		float Area = 3.14*pow(_radius, 2);
		return Area;
	}
	float calculateCircumference(float _radius) {
		if (_radius >= 0)radius = _radius;
		else cout << "Error";
		float Cir = 2 * 3.14 * _radius;
		return Cir;
	}
};
int main()
{
	float radius = 5.2;
	Circle circle(radius);
	float Area = circle.calculateArea(radius);
	float Cir = circle.calculateCircumference(radius);


	cout << "Result: " << Cir << " | " << Area;
}

