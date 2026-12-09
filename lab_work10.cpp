#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imaginary(i) {}

    Complex operator+(const Complex& other) const {
        return Complex(this->real + other.real, this->imaginary + other.imaginary);
    }

    bool operator==(const Complex& other) const {
        return (this->real == other.real) && (this->imaginary == other.imaginary);
    }

    void display() const {
        cout << real << (imaginary >= 0 ? " + " : " - ")
             << (imaginary >= 0 ? imaginary : -imaginary) << "i";
    }
};

int main() {
    Complex c1(2.5, 1.5);
    Complex c2(1.5, 3.5);

    Complex sum = c1 + c2;

    cout << "First complex number: "; c1.display(); cout << endl;
    cout << "Second complex number: "; c2.display(); cout << endl;
    cout << "Sum: "; sum.display(); cout << endl;

    cout << "Are the two complex numbers equal? "
         << ((c1 == c2) ? "Yes" : "No") << endl;

    return 0;
}
