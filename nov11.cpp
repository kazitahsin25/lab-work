#include <iostream>
using namespace std;

class Payment {
public:
    virtual ~Payment() {}
    virtual void processPayment() const = 0;
};

class CreditCardPayment : public Payment {
public:
    void processPayment() const override {
        cout << "Processing payment via Credit Card gateway with 3D Secure verification.\n";
    }
};

class MobileBankingPayment : public Payment {
public:
    void processPayment() const override {
        cout << "Processing payment via Mobile Banking wallet using instant PIN authorization.\n";
    }
};

int main() {
    Payment* paymentPtr = nullptr;

    paymentPtr = new CreditCardPayment();
    paymentPtr->processPayment();
    delete paymentPtr;

    paymentPtr = new MobileBankingPayment();
    paymentPtr->processPayment();
    delete paymentPtr;

    return 0;
}
