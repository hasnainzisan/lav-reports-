#include <iostream>
using namespace std;

class DiscountCalculator {
public:
    // The one-argument version uses a default discount rate of 10%.
    double calculateDiscount(double price) {
        return price * 10.0 / 100.0;
    }

    double calculateDiscount(double price, double percentage) {
        return price * percentage / 100.0;
    }

    double calculateDiscount(double price, double percentage, double couponAmount) {
        double discount = price * percentage / 100.0 + couponAmount;

        if (discount > price) {
            discount = price;
        }

        return discount;
    }
};

int main() {
    DiscountCalculator calculator;
    double price = 1000.0;

    cout << "Default discount: " << calculator.calculateDiscount(price) << endl;
    cout << "Discount at 15%: "
         << calculator.calculateDiscount(price, 15.0) << endl;
    cout << "Discount at 15% plus coupon: "
         << calculator.calculateDiscount(price, 15.0, 50.0) << endl;

    return 0;
}
