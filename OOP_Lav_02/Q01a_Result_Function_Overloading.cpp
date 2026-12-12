#include <iostream>
using namespace std;

class ResultCalculator {
public:
    int calculateTotal(int mark1, int mark2) {
        return mark1 + mark2;
    }

    int calculateTotal(int mark1, int mark2, int mark3) {
        return mark1 + mark2 + mark3;
    }

    double calculateTotal(double mark1, double mark2) {
        return mark1 + mark2;
    }
};

int main() {
    ResultCalculator calculator;

    cout << "Total for two integer marks: "
         << calculator.calculateTotal(80, 75) << endl;
    cout << "Total for three integer marks: "
         << calculator.calculateTotal(80, 75, 90) << endl;
    cout << "Total for two decimal marks: "
         << calculator.calculateTotal(82.5, 88.25) << endl;

    return 0;
}
