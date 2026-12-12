#include <iostream>
#include <stdexcept>
using namespace std;

template <class T, int SIZE>
T secondLargest(const T (&values)[SIZE]) {
    bool foundLargest = false;
    bool foundSecond = false;
    T largest{};
    T second{};

    for (int i = 0; i < SIZE; i++) {
        if (!foundLargest || values[i] > largest) {
            if (foundLargest) {
                second = largest;
                foundSecond = true;
            }

            largest = values[i];
            foundLargest = true;
        } else if (values[i] < largest &&
                   (!foundSecond || values[i] > second)) {
            second = values[i];
            foundSecond = true;
        }
    }

    if (!foundSecond) {
        throw invalid_argument("Array needs at least two distinct values.");
    }

    return second;
}

int main() {
    int numbers[] = {12, 5, 20, 20, 9};
    double prices[] = {3.5, 8.25, 6.0, 8.25, 4.75};

    cout << "Second-largest integer: "
         << secondLargest(numbers) << endl;
    cout << "Second-largest decimal: "
         << secondLargest(prices) << endl;

    return 0;
}
