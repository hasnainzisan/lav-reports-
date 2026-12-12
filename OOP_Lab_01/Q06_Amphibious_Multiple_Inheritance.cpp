#include <iostream>
using namespace std;

class LandVehicle {
public:
    void landInfo() const {
        cout << "This vehicle can travel on roads." << endl;
    }
};

class WaterVehicle {
public:
    void waterInfo() const {
        cout << "This vehicle can travel on water." << endl;
    }
};

class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void displayVehicleType() const {
        cout << "This is an amphibious vehicle." << endl;
    }
};

int main() {
    AmphibiousVehicle vehicle;

    vehicle.landInfo();
    vehicle.waterInfo();
    vehicle.displayVehicleType();

    return 0;
}
