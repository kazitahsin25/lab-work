#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory {
private:
    string productName;
    int availableQuantity;
public:
    Inventory(string name, int qty) : productName(name), availableQuantity(qty) {}

    void purchase(int quantity) {
        if (quantity <= 0) {
            throw invalid_argument("Purchase quantity must be a positive integer.");
        }
        if (quantity > availableQuantity) {
            throw runtime_error("Requested quantity exceeds available stock.");
        }
        availableQuantity -= quantity;
        cout << "Purchased " << quantity << " unit(s) of " << productName
             << ". Remaining stock: " << availableQuantity << endl;
    }
};

int main() {
    Inventory item("Wireless Mouse", 10);
    int requests[] = {0, 15, 4};

    for (int qty : requests) {
        try {
            cout << "Requesting " << qty << " unit(s): ";
            item.purchase(qty);
        } catch (const invalid_argument& e) {
            cout << "Invalid Quantity -> " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "Stock Error -> " << e.what() << endl;
        }
    }

    return 0;
}
