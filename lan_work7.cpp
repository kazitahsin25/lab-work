#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int val = 0) : value(val) {}

    // Number + int
    friend Number operator+(const Number& n, int x);
    // int + Number (helpful for chaining like obj1 - obj2 + 100)
    friend Number operator+(int x, const Number& n);

    // Number - int
    friend Number operator-(const Number& n, int x);
    // int - Number (explicitly required by prompt)
    friend Number operator-(int x, const Number& n);

    int getValue() const { return value; }
};

Number operator+(const Number& n, int x) {
    return Number(n.value + x);
}

Number operator+(int x, const Number& n) {
    return Number(x + n.value);
}

Number operator-(const Number& n, int x) {
    return Number(n.value - x);
}

Number operator-(int x, const Number& n) {
    return Number(x - n.value);
}

int main() {
    Number obj1(350);
    Number obj2(120);

    // Operation 1: (350 - 120) + 100 = 330
    Number res1 = (obj1 - obj2 )+ 100;

    // Operation 2: (350 - 200) - 120 = 30
    Number res2 = obj1 - 200 - obj2;

    cout << "Result 1 (obj1 - obj2 + 100): " << res1.getValue() << endl;
    cout << "Result 2 (obj1 - 200 - obj2): " << res2.getValue() << endl;

    return 0;
}
