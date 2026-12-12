#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double balance) {
        this->balance = balance;
    }

    BankAccount operator+(const BankAccount& other) const {
        return BankAccount(balance + other.balance);
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account1(2500.50);
    BankAccount account2(1300.25);

    BankAccount combined = account1 + account2;

    cout << "Combined balance: " << combined.getBalance() << endl;

    return 0;
}
