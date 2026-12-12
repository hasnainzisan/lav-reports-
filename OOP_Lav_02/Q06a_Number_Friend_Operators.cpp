#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int value = 0) {
        this->value = value;
    }

    int getValue() const {
        return value;
    }

    friend Number operator+(const Number& number, int amount);
    friend Number operator-(int amount, const Number& number);
};

Number operator+(const Number& number, int amount) {
    return Number(number.value + amount);
}

Number operator-(int amount, const Number& number) {
    return Number(amount - number.value);
}

int main() {
    Number obj1;
    Number obj2(50);

    obj1 = obj2 + 100;
    cout << "obj2 + 100 = " << obj1.getValue() << endl;

    obj1 = 200 - obj2;
    cout << "200 - obj2 = " << obj1.getValue() << endl;

    return 0;
}
