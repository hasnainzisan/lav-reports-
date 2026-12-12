#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double real, double imaginary) {
        this->real = real;
        this->imaginary = imaginary;
    }

    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    bool operator==(const Complex& other) const {
        return real == other.real && imaginary == other.imaginary;
    }

    void display() const {
        cout << real;
        if (imaginary >= 0) {
            cout << " + " << imaginary << "i";
        } else {
            cout << " - " << -imaginary << "i";
        }
        cout << endl;
    }
};

int main() {
    Complex number1(3, 4);
    Complex number2(2, 5);
    Complex sum = number1 + number2;

    cout << "Sum: ";
    sum.display();

    if (number1 == number2) {
        cout << "The original complex numbers are equal." << endl;
    } else {
        cout << "The original complex numbers are not equal." << endl;
    }

    return 0;
}
