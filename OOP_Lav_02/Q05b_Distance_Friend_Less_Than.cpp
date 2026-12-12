#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

    int totalInches() const {
        return feet * 12 + inches;
    }

public:
    Distance(int feet, int inches) {
        this->feet = feet;
        this->inches = inches;
    }

    friend bool operator<(const Distance& first, const Distance& second);
};

bool operator<(const Distance& first, const Distance& second) {
    return first.totalInches() < second.totalInches();
}

int main() {
    Distance distance1(5, 8);
    Distance distance2(6, 2);

    if (distance1 < distance2) {
        cout << "The first distance is shorter." << endl;
    } else if (distance2 < distance1) {
        cout << "The second distance is shorter." << endl;
    } else {
        cout << "Both distances are equal." << endl;
    }

    return 0;
}
