#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    double marks;
public:
    ExamResult() : marks(0.0) {}

    void setMarks(double m) {
        if (m < 0.0 || m > 100.0) {
            throw invalid_argument("Marks must be within the valid range of 0 to 100.");
        }
        marks = m;
        cout << "Marks recorded successfully: " << marks << endl;
    }

    double getMarks() const { return marks; }
};

int main() {
    ExamResult result;
    double testMarks[] = {-5.0, 108.5, 87.5};

    for (double m : testMarks) {
        try {
            cout << "Entering mark (" << m << "): ";
            result.setMarks(m);
        } catch (const invalid_argument& e) {
            cout << "Exception Caught -> " << e.what() << endl;
        }
    }

    return 0;
}
