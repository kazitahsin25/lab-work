#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;

public:
    Student(string name, double gpa) : studentName(name), cgpa(gpa) {}

    bool operator>(const Student& other) const {
        return this->cgpa > other.cgpa;
    }

    string getName() const { return studentName; }
    double getCgpa() const { return cgpa; }
};

int main() {
    Student s1("Nadia", 3.85);
    Student s2("Tariq", 3.92);

    if (s1 > s2) {
        cout << "Higher CGPA: " << s1.getName() << " (" << s1.getCgpa() << ")" << endl;
    } else if (s2 > s1) {
        cout << "Higher CGPA: " << s2.getName() << " (" << s2.getCgpa() << ")" << endl;
    } else {
        cout << "Both students have the same CGPA (" << s1.getCgpa() << ")." << endl;
    }

    return 0;
}
