#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;
public:
    BankAccount(double initialBalance) : balance(initialBalance) {}

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Withdrawal amount must be greater than zero.");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient funds for this withdrawal.");
        }
        balance -= amount;
        cout << "Withdrawal of $" << amount << " successful. Remaining balance: $" << balance << endl;
    }
};

int main() {
    BankAccount account(500.0);
    double amounts[] = {-50.0, 700.0, 200.0};

    for (double amt : amounts) {
        try {
            cout << "Attempting to withdraw $" << amt << "... ";
            account.withdraw(amt);
        } catch (const invalid_argument& e) {
            cout << "Invalid Argument Exception: " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "Runtime Error Exception: " << e.what() << endl;
        } catch (...) {
            cout << "An unexpected error occurred during withdrawal." << endl;
        }
    }

    return 0;
}
