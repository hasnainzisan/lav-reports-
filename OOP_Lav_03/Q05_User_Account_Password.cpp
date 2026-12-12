#include <cctype>
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class UserAccount {
private:
    string password;

public:
    void setPassword(const string& newPassword) {
        bool hasUpper = false;
        bool hasLower = false;
        bool hasDigit = false;
        bool hasSpecial = false;

        if (newPassword.length() < 6) {
            throw invalid_argument("Password must have at least 6 characters.");
        }

        for (char character : newPassword) {
            unsigned char safeCharacter =
                static_cast<unsigned char>(character);

            if (isupper(safeCharacter)) hasUpper = true;
            else if (islower(safeCharacter)) hasLower = true;
            else if (isdigit(safeCharacter)) hasDigit = true;
            else hasSpecial = true;
        }

        if (!hasUpper || !hasLower || !hasDigit || !hasSpecial) {
            throw invalid_argument(
                "Password needs uppercase, lowercase, digit, and special characters.");
        }

        password = newPassword;
        cout << "Password was set successfully." << endl;
    }
};

int main() {
    UserAccount account;

    try {
        account.setPassword("Good123!");
        account.setPassword("weak");
    } catch (const invalid_argument& error) {
        cout << "Password error: " << error.what() << endl;
    }

    return 0;
}
