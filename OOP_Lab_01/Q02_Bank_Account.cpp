#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount() {
        accountNumber = 0;
        accountHolder = "";
        balance = 0.0;
    }

    void setAccountNumber(int accountNumber) { this->accountNumber = accountNumber; }
    void setAccountHolder(string accountHolder) { this->accountHolder = accountHolder; }

    void setBalance(double balance) {
        if (balance >= 0) {
            this->balance = balance;
        } else {
            cout << "Invalid balance. It cannot be negative." << endl;
        }
    }

    int getAccountNumber() const { return accountNumber; }
    string getAccountHolder() const { return accountHolder; }
    double getBalance() const { return balance; }
};

int main() {
    BankAccount account;

    account.setAccountNumber(456789);
    account.setAccountHolder("Nadia Rahman");
    account.setBalance(12500.50);

    cout << "Account number: " << account.getAccountNumber() << endl;
    cout << "Account holder: " << account.getAccountHolder() << endl;
    cout << "Balance: " << account.getBalance() << endl;

    return 0;
}
