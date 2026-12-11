#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount() : balance(0.0) {}

    void setAccountNumber(string accountNumber) {
        this->accountNumber = accountNumber;
    }

    void setAccountHolder(string accountHolder) {
        this->accountHolder = accountHolder;
    }

    void setBalance(double balance) {
        if (balance >= 0.0) {
            this->balance = balance;
        } else {
            cout << "Invalid balance (" << balance << "). Balance must be non-negative.\n";
        }
    }

    string getAccountNumber() const {
        return accountNumber;
    }

    string getAccountHolder() const {
        return accountHolder;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount acc;
    acc.setAccountNumber("ACC-908172");
    acc.setAccountHolder("Tariq Hasan");
    acc.setBalance(15400.50);

    // Attempt an invalid negative balance to demonstrate validation
    acc.setBalance(-250.00);

    cout << "\nAccount Number: " << acc.getAccountNumber() << "\n";
    cout << "Account Holder: " << acc.getAccountHolder() << "\n";
    cout << "Balance: $" << acc.getBalance() << "\n";

    return 0;
}
