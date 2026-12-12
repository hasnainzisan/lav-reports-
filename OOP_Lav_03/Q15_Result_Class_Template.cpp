#include <iostream>
#include <string>
using namespace std;

template <class T>
class Result {
private:
    T value;

public:
    Result(T value) {
        this->value = value;
    }

    void setValue(T value) {
        this->value = value;
    }

    T getValue() const {
        return value;
    }
};

int main() {
    Result<int> integerResult(75);
    Result<double> decimalResult(3.85);
    Result<string> textResult("Passed");

    integerResult.setValue(82);
    decimalResult.setValue(3.92);
    textResult.setValue("Excellent");

    cout << "Integer result: " << integerResult.getValue() << endl;
    cout << "Decimal result: " << decimalResult.getValue() << endl;
    cout << "Text result: " << textResult.getValue() << endl;

    return 0;
}
