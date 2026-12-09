#include <iostream>
#include <stdexcept>
using namespace std;

class BookCollection {
private:
    static const int SIZE = 10;
    int bookIds[SIZE];

public:
    BookCollection() {
        for (int i = 0; i < SIZE; ++i) {
            bookIds[i] = 0;
        }
    }

    int& operator[](int index) {
        if (index < 0 || index >= SIZE) {
            throw out_of_range("Index out of valid range [0-9]!");
        }
        return bookIds[index];
    }

    const int& operator[](int index) const {
        if (index < 0 || index >= SIZE) {
            throw out_of_range("Index out of valid range [0-9]!");
        }
        return bookIds[index];
    }
};

int main() {
    try {
        BookCollection library;
        library[0] = 1001;
        library[2] = 1045;
        library[5] = 2089;

        cout << "Book ID at index 0: " << library[0] << endl;
        cout << "Book ID at index 2: " << library[2] << endl;
        cout << "Book ID at index 5: " << library[5] << endl;
        cout << "Book ID at index 1 (default): " << library[1] << endl;
    } catch (const out_of_range& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
