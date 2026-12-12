#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    void vehicleInfo() const {
        cout << "This is a vehicle." << endl;
    }
};

class Fare {
private:
    double fareAmount;

public:
    Fare(double fareAmount) {
        this->fareAmount = fareAmount;
    }

    void fareInfo() const {
        cout << "Fare: " << fareAmount << endl;
    }
};

class Car : public Vehicle {
private:
    string brand;

public:
    Car(string brand) { this->brand = brand; }

    void carInfo() const {
        cout << "Car brand: " << brand << endl;
    }
};

class Bus : public Vehicle, public Fare {
private:
    int routeNumber;

public:
    Bus(int routeNumber, double fareAmount) : Fare(fareAmount) {
        this->routeNumber = routeNumber;
    }

    void busInfo() const {
        cout << "Bus route number: " << routeNumber << endl;
    }
};

int main() {
    Car car("Toyota");
    Bus bus(12, 25.00);

    car.vehicleInfo();
    car.carInfo();

    cout << endl;

    bus.vehicleInfo();
    bus.fareInfo();
    bus.busInfo();

    return 0;
}
