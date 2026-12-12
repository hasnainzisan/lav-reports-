#include <iostream>
using namespace std;

class Shape {
protected:
    double dimension;

public:
    virtual double calculateArea() const = 0;
    virtual ~Shape() {}
};

class Square : public Shape {
public:
    Square(double side) { dimension = side; }

    double calculateArea() const override {
        return dimension * dimension;
    }
};

class Circle : public Shape {
public:
    Circle(double radius) { dimension = radius; }

    double calculateArea() const override {
        const double pi = 3.14159;
        return pi * dimension * dimension;
    }
};

int main() {
    double side, radius;

    cout << "Enter the side of the square: ";
    cin >> side;
    cout << "Enter the radius of the circle: ";
    cin >> radius;

    Square square(side);
    Circle circle(radius);

    cout << "Square area: " << square.calculateArea() << endl;
    cout << "Circle area: " << circle.calculateArea() << endl;

    return 0;
}
