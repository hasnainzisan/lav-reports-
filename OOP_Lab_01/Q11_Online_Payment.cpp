#include <iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment() = 0;
    virtual ~Payment() {}
};

class CreditCardPayment : public Payment {
public:
    void processPayment() override {
        cout << "Payment processed using a credit card." << endl;
    }
};

class MobileBankingPayment : public Payment {
public:
    void processPayment() override {
        cout << "Payment processed using mobile banking." << endl;
    }
};

int main() {
    Payment* payment = new CreditCardPayment();
    payment->processPayment();
    delete payment;

    payment = new MobileBankingPayment();
    payment->processPayment();
    delete payment;

    return 0;
}
