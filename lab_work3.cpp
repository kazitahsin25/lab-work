#include <iostream>
using namespace std;

class Temperature {
private:
    double value;

public:
    Temperature(double val = 0.0) : value(val) {}

    Temperature operator-() const {
        return Temperature(-this->value);
    }

    double getValue() const {
        return value;
    }
};

int main() {
    Temperature t1(-12.5);
    Temperature t2 = -t1;

    cout << "Original Temperature: " << t1.getValue() << " C" << endl;
    cout << "Modified Temperature (after unary -): " << t2.getValue() << " C" << endl;

    return 0;
}
