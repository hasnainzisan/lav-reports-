#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual double calculateRent() const {
        return 0.0;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    int rentalDays;

public:
    Car(int rentalDays) {
        this->rentalDays = rentalDays;
    }

    double calculateRent() const override {
        const double dailyRate = 50.0;
        return dailyRate * rentalDays;
    }
};

class Motorcycle : public Vehicle {
private:
    int rentalDays;

public:
    Motorcycle(int rentalDays) {
        this->rentalDays = rentalDays;
    }

    double calculateRent() const override {
        const double dailyRate = 20.0;
        return dailyRate * rentalDays;
    }
};

int main() {
    Car car(3);
    Motorcycle motorcycle(3);
    Vehicle* vehicle;

    vehicle = &car;
    cout << "Car rental cost: " << vehicle->calculateRent() << endl;

    vehicle = &motorcycle;
    cout << "Motorcycle rental cost: " << vehicle->calculateRent() << endl;

    return 0;
}
