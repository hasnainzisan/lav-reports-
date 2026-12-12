#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() {
        cout << "Smart device is turning on." << endl;
    }

    virtual ~SmartDevice() {}
};

class SmartLight : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart light turns on and lights up the room." << endl;
    }
};

class SmartFan : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart fan turns on and starts spinning." << endl;
    }
};

int main() {
    SmartLight light;
    SmartFan fan;
    SmartDevice* device;

    device = &light;
    device->turnOn();

    device = &fan;
    device->turnOn();

    return 0;
}
