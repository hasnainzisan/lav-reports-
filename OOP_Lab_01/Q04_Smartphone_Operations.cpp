#include <iostream>
using namespace std;

class Smartphone {
public:
    virtual void takeSelfie() = 0;
    virtual void makeCall() = 0;
    virtual ~Smartphone() {}
};

class Android : public Smartphone {
public:
    void takeSelfie() override { cout << "Android phone takes a selfie." << endl; }
    void makeCall() override { cout << "Android phone makes a call." << endl; }
};

class IPhone : public Smartphone {
public:
    void takeSelfie() override { cout << "iPhone takes a selfie." << endl; }
    void makeCall() override { cout << "iPhone makes a call." << endl; }
};

int main() {
    Smartphone* android = new Android();
    Smartphone* iPhone = new IPhone();

    android->takeSelfie();
    android->makeCall();
    iPhone->takeSelfie();
    iPhone->makeCall();

    delete android;
    delete iPhone;

    return 0;
}
