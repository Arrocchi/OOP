#include <iostream>
using namespace std;
#define pi 3.14

struct Coord {
	float x, y;
};

class Circle {
    Coord coord;
    float radius;

public:
    Circle(Coord c = {0, 0}, float r = 0) : coord(c), radius(r)
    {}

    void Input();
    void Print();
    float Area();
    float Perimeter();
};


int main() {
	Circle c;
	c.Input();
	c.Print();

	cout << "Dien tich duong tron: " << c.Area() << "\n";
	cout << "Chu vi duong tron: " << c.Perimeter() << "\n";

	return 0;
}


float Circle::Area() {
	return pi * radius * radius;
}

float Circle::Perimeter() {
	return 2 * pi * radius;
}

void Circle::Input() {
	cout << "Nhap toa do tam duong tron (x, y): ";
	cin >> coord.x >> coord.y;
	cout << "Nhap ban kinh: ";
	cin >> radius;
}

void Circle::Print() {
	cout << "Duong tron (C): I(" << coord.x << ", " << coord.y << "), R = " << radius << '\n';
}
