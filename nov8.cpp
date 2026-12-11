#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string category;

public:
    Vehicle(string category = "General Vehicle") : category(category) {}

    void displayVehicleInfo() const {
        cout << "Category: " << category << "\n";
    }
};

class Car : public Vehicle {
private:
    string brand;
    int doors;

public:
    Car(string brand, int doors) : Vehicle("Passenger Car"), brand(brand), doors(doors) {}

    void carInfo() const {
        cout << "Car Brand: " << brand << ", Doors: " << doors << "\n";
    }
};

class Bus : public Vehicle {
private:
    string routeNumber;
    int passengerCapacity;

public:
    Bus(string routeNumber, int passengerCapacity)
        : Vehicle("Public Bus"), routeNumber(routeNumber), passengerCapacity(passengerCapacity) {}

    void busInfo() const {
        cout << "Bus Route: " << routeNumber << ", Passenger Capacity: " << passengerCapacity << "\n";
    }
};

int main() {
    Car car1("Toyota", 4);
    Bus bus1("R-12A", 52);

    cout << "--- Car Details ---\n";
    car1.displayVehicleInfo();
    car1.carInfo();

    cout << "\n--- Bus Details ---\n";
    bus1.displayVehicleInfo();
    bus1.busInfo();

    return 0;
}
