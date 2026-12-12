#include <iostream>
using namespace std;

template <class T>
void swapValues(T& first, T& second) {
    cout << "Using the general template." << endl;
    T temporary = first;
    first = second;
    second = temporary;
}

void swapValues(int& first, int& second) {
    cout << "Using the int overload." << endl;
    int temporary = first;
    first = second;
    second = temporary;
}

void swapValues(double& first, double& second) {
    cout << "Using the double overload." << endl;
    double temporary = first;
    first = second;
    second = temporary;
}

int main() {
    int firstInt = 1, secondInt = 2;
    swapValues(firstInt, secondInt);
    cout << "Integers: " << firstInt << ", " << secondInt << endl;

    double firstDouble = 1.5, secondDouble = 2.5;
    swapValues(firstDouble, secondDouble);
    cout << "Doubles: " << firstDouble << ", " << secondDouble << endl;

    char firstChar = 'X', secondChar = 'Y';
    swapValues(firstChar, secondChar);
    cout << "Characters: " << firstChar << ", " << secondChar << endl;

    return 0;
}
