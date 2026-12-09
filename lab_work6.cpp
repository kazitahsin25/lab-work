#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches %= 12;
        }
    }

    int totalInches() const {
        return feet * 12 + inches;
    }

public:
    Distance(int ft = 0, int in = 0) : feet(ft), inches(in) {
        normalize();
    }

    friend bool operator<(const Distance& d1, const Distance& d2);

    void display() const {
        cout << feet << " ft " << inches << " in";
    }
};

bool operator<(const Distance& d1, const Distance& d2) {
    return d1.totalInches() < d2.totalInches();
}

int main() {
    Distance d1(5, 11); // 71 inches
    Distance d2(6, 2);  // 74 inches

    cout << "Distance 1: "; d1.display(); cout << endl;
    cout << "Distance 2: "; d2.display(); cout << endl;

    if (d1 < d2) {
        cout << "Distance 1 is shorter than Distance 2." << endl;
    } else if (d2 < d1) {
        cout << "Distance 2 is shorter than Distance 1." << endl;
    } else {
        cout << "Both distances are equal." << endl;
    }

    return 0;
