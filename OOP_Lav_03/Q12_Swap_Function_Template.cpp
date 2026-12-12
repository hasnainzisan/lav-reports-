#include <iostream>
using namespace std;

template <class T>
void swapValues(T& first, T& second) {
    T temporary = first;
    first = second;
    second = temporary;
}

int main() {
    int firstInt = 10, secondInt = 20;
    cout << "Integers before: " << firstInt << ", " << secondInt << endl;
    swapValues(firstInt, secondInt);
    cout << "Integers after:  " << firstInt << ", " << secondInt << endl;

    double firstDouble = 1.5, secondDouble = 2.5;
    cout << "Doubles before: " << firstDouble << ", " << secondDouble << endl;
    swapValues(firstDouble, secondDouble);
    cout << "Doubles after:  " << firstDouble << ", " << secondDouble << endl;

    char firstChar = 'A', secondChar = 'B';
    cout << "Characters before: " << firstChar << ", " << secondChar << endl;
    swapValues(firstChar, secondChar);
    cout << "Characters after:  " << firstChar << ", " << secondChar << endl;

    return 0;
}
