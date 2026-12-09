#include <iostream>
using namespace std;

class ResultCalculator {
public:
    int calculateTotal(int m1, int m2) {
        return m1 + m2;
    }

    int calculateTotal(int m1, int m2, int m3) {
        return m1 + m2 + m3;
    }

    double calculateTotal(double m1, double m2) {
        return m1 + m2;
    }
};

int main() {
    ResultCalculator calc;

    cout << "Total (2 subjects, int): " << calc.calculateTotal(85, 90) << endl;
    cout << "Total (3 subjects, int): " << calc.calculateTotal(78, 84, 92) << endl;
    cout << "Total (2 subjects, double): " << calc.calculateTotal(85.5, 88.75) << endl;

    return 0;
}
