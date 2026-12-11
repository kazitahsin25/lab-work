#include <iostream>
#include <stdexcept>
using namespace std;

// Non-type template parameter N deduces array size automatically
template <typename T, size_t N>
T secondLargest(const T (&arr)[N]) {
    if (N < 2) {
        throw invalid_argument("Array must contain at least two elements.");
    }

    bool foundFirst = false, foundSecond = false;
    T first = arr[0], second = arr[0];

    for (size_t i = 0; i < N; ++i) {
        if (!foundFirst) {
            first = arr[i];
            foundFirst = true;
        } else if (arr[i] > first) {
            second = first;
            first = arr[i];
            foundSecond = true;
        } else if (arr[i] < first && (!foundSecond || arr[i] > second)) {
            second = arr[i];
            foundSecond = true;
        }
    }

    if (!foundSecond) {
        throw runtime_error("No distinct second-largest element found.");
    }
    return second;
}

int main() {
    int intArr[] = {12, 35, 1, 10, 34, 35};
    double doubleArr[] = {4.5, 9.2, 1.8, 9.2, 7.6};

    cout << "Second largest in int array:    " << secondLargest(intArr) << endl;
    cout << "Second largest in double array: " << secondLargest(doubleArr) << endl;

    return 0;
}
