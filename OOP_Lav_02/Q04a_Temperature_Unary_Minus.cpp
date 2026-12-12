#include <iostream>
using namespace std;

class Temperature {
private:
    double value;

public:
    Temperature(double value) {
        this->value = value;
    }

    Temperature operator-() const {
        return Temperature(-value);
    }

    double getValue() const {
        return value;
    }
};

int main() {
    Temperature original(24.5);
    Temperature reversed = -original;

    cout << "Original temperature: " << original.getValue() << endl;
    cout << "After unary minus: " << reversed.getValue() << endl;

    return 0;
}
