#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string model;
    int days;

public:
    Vehicle(string m, int d) : model(m), days(d) {}

    virtual double calculateRent() const {
        return 0.0;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    double dailyRate;

public:
    Car(string m, int d, double rate = 50.0) : Vehicle(m, d), dailyRate(rate) {}

    double calculateRent() const override {
        // Includes a $20 insurance/service fee for cars
        return (dailyRate * days) + 20.0;
    }
};

class Motorcycle : public Vehicle {
private:
    double dailyRate;

public:
    Motorcycle(string m, int d, double rate = 25.0) : Vehicle(m, d), dailyRate(rate) {}

    double calculateRent() const override {
        return dailyRate * days;
    }
};

int main() {
    Vehicle* vPtr = nullptr;

    Car car("Toyota Corolla", 3, 55.0);
    Motorcycle bike("Yamaha MT-15", 3, 25.0);

    vPtr = &car;
    cout << "Car Rental Cost (3 days): $" << vPtr->calculateRent() << endl;

    vPtr = &bike;
    cout << "Motorcycle Rental Cost (3 days): $" << vPtr->calculateRent() << endl;

    return 0;
}
