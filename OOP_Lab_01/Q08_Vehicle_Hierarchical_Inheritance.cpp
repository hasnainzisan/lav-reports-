#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    void displayVehicleInfo() const {
        cout << "This is a vehicle." << endl;
    }
};

class Car : public Vehicle {
private:
    string brand;
    int numberOfDoors;

public:
    Car(string brand, int numberOfDoors) {
        this->brand = brand;
        this->numberOfDoors = numberOfDoors;
    }

    void carInfo() const {
        cout << "Car brand: " << brand << endl;
        cout << "Number of doors: " << numberOfDoors << endl;
    }
};

class Bus : public Vehicle {
private:
    int routeNumber;
    int passengerCapacity;

public:
    Bus(int routeNumber, int passengerCapacity) {
        this->routeNumber = routeNumber;
        this->passengerCapacity = passengerCapacity;
    }

    void busInfo() const {
        cout << "Bus route number: " << routeNumber << endl;
        cout << "Passenger capacity: " << passengerCapacity << endl;
    }
};

int main() {
    Car car("Toyota", 4);
    Bus bus(12, 40);

    car.displayVehicleInfo();
    car.carInfo();

    cout << endl;

    bus.displayVehicleInfo();
    bus.busInfo();

    return 0;
}
