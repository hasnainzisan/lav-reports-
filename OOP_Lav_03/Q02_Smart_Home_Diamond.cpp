#include <iostream>
#include <string>
using namespace std;

namespace WithoutVirtual {
class Device {
protected:
    string deviceCode;

public:
    Device(string deviceCode) {
        this->deviceCode = deviceCode;
    }

    virtual void showDetails() const {
        cout << "Device code: " << deviceCode << endl;
    }

    virtual ~Device() {}
};

class SecurityDevice : public Device {
public:
    SecurityDevice(string code) : Device(code) {}
};

class EnvironmentalDevice : public Device {
public:
    EnvironmentalDevice(string code) : Device(code) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
public:
    SmartHomeController(string securityCode, string environmentCode)
        : SecurityDevice(securityCode),
          EnvironmentalDevice(environmentCode) {}

    void showSecurityCopy() const { SecurityDevice::showDetails(); }
    void showEnvironmentCopy() const { EnvironmentalDevice::showDetails(); }
};
}

namespace WithVirtual {
class Device {
protected:
    string deviceCode;

public:
    Device(string deviceCode) {
        this->deviceCode = deviceCode;
    }

    virtual void showDetails() const {
        cout << "Device code: " << deviceCode << endl;
    }

    virtual ~Device() {}
};

class SecurityDevice : virtual public Device {
public:
    SecurityDevice(string code) : Device(code) {}
};

class EnvironmentalDevice : virtual public Device {
public:
    EnvironmentalDevice(string code) : Device(code) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
public:
    SmartHomeController(string code)
        : Device(code), SecurityDevice(code), EnvironmentalDevice(code) {}

    void showDetails() const override {
        cout << "Smart home controller device code: "
             << deviceCode << endl;
    }
};
}

int main() {
    WithoutVirtual::SmartHomeController oldController("SEC-1", "ENV-1");

    // oldController.showDetails() is ambiguous because there are two Device bases.
    cout << "Without virtual inheritance, both Device copies are:" << endl;
    oldController.showSecurityCopy();
    oldController.showEnvironmentCopy();

    WithVirtual::SmartHomeController controller("HOME-01");
    WithVirtual::Device* device = &controller;

    cout << "With virtual inheritance:" << endl;
    device->showDetails();

    return 0;
}
