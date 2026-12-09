#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnon() {
        cout << "Turning on a smart device..." << endl;
    }
    virtual ~SmartDevice() {}
};

class SmartLight : public SmartDevice {
public:
    void turnon() override {
        cout << "SmartLight is turned ON: Warm ambient lighting activated." << endl;
    }
};

class SmartFan : public SmartDevice {
public:
    void turnon() override {
        cout << "SmartFan is turned ON: Running at speed level 2." << endl;
    }
};

int main() {
    SmartDevice* devicePtr = nullptr;

    SmartLight light;
    SmartFan fan;

    devicePtr = &light;
    devicePtr->turnon();

    devicePtr = &fan;
    devicePtr->turnon();

    return 0;
}
