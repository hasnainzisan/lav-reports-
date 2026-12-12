#include <iostream>
using namespace std;

template <class T>
class Counter {
private:
    static int count;

public:
    Counter() {
        count++;
    }

    static void displayCount() {
        cout << "Objects created: " << count << endl;
    }
};

template <class T>
int Counter<T>::count = 0;

int main() {
    Counter<int> firstInt;
    Counter<int> secondInt;
    Counter<int> thirdInt;

    Counter<double> firstDouble;
    Counter<double> secondDouble;

    cout << "Counter<int>: ";
    Counter<int>::displayCount();

    cout << "Counter<double>: ";
    Counter<double>::displayCount();

    return 0;
}
