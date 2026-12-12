#include <iostream>
#include <stdexcept>
using namespace std;

class BookCollection {
private:
    int bookIds[10];

public:
    BookCollection() {
        for (int i = 0; i < 10; i++) {
            bookIds[i] = 0;
        }
    }

    int& operator[](int index) {
        if (index < 0 || index >= 10) {
            throw out_of_range("Book index must be from 0 to 9.");
        }

        return bookIds[index];
    }

    const int& operator[](int index) const {
        if (index < 0 || index >= 10) {
            throw out_of_range("Book index must be from 0 to 9.");
        }

        return bookIds[index];
    }
};

int main() {
    BookCollection collection;

    collection[0] = 501;
    collection[2] = 503;
    collection[5] = 506;

    cout << "Book ID at index 0: " << collection[0] << endl;
    cout << "Book ID at index 2: " << collection[2] << endl;
    cout << "Book ID at index 5: " << collection[5] << endl;

    return 0;
}
