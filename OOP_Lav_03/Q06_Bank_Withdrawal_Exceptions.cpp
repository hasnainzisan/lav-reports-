#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double balance) {
        this->balance = balance;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Withdrawal amount must be positive.");
        }

        if (amount > balance) {
            throw runtime_error("Withdrawal exceeds the available balance.");
        }

        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: "
             << balance << endl;
    }
};

void tryWithdrawal(BankAccount& account, double amount) {
    try {
        account.withdraw(amount);
    } catch (const invalid_argument& error) {
        cout << "Invalid amount: " << error.what() << endl;
    } catch (const runtime_error& error) {
        cout << "Transaction failed: " << error.what() << endl;
    } catch (...) {
        cout << "An unexpected error occurred." << endl;
    }
}

int main() {
    BankAccount account(500.0);

    tryWithdrawal(account, 0);
    tryWithdrawal(account, 750);
    tryWithdrawal(account, 100);

    return 0;
}
