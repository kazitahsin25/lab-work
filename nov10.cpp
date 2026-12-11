#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string vehicleType;

public:
    Vehicle(string vehicleType = "Vehicle") : vehicleType(vehicleType) {}

    void vehicleInfo() const {
        cout << "Vehicle Type: " << vehicleType << "\n";
    }
};

class Fare {
protected:
    double fareAmount;

public:
    Fare(double fareAmount = 0.0) : fareAmount(fareAmount) {}

    void fareInfo() const {
        cout << "Fare: $" << fareAmount << "\n";
    }
};

class Car : public Vehicle {
private:
    string model;

public:
    Car(string model) : Vehicle("Car"), model(model) {}

    void carInfo() const {
        cout << "Car Model: " << model << "\n";
    }
};

class Bus : public Vehicle, public Fare {
private:
    string lineName;

public:
    Bus(string lineName, double fareAmount)
        : Vehicle("Bus"), Fare(fareAmount), lineName(lineName) {}

    void busInfo() const {
        cout << "Bus Line: " << lineName << "\n";
    }
};

int main() {
    Car myCar("Honda Civic");
    cout << "--- Car ---\n";
    myCar.vehicleInfo();
    myCar.carInfo();

    Bus cityBus("Metro Express", 2.50);
    cout << "\n--- Bus ---\n";
    cityBus.vehicleInfo();
    cityBus.fareInfo();
    cityBus.busInfo();

    return 0;
}
