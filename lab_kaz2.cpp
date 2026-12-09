#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
public:
    Employee(string empName) : name(empName) {}
    virtual void displayResponsibilities() {
        cout << name << ": General university duties." << endl;
    }
    virtual ~Employee() {}
};

class Teacher : public Employee {
public:
    Teacher(string empName) : Employee(empName) {}
    void displayResponsibilities() override {
        cout << name << " (Teacher): Delivering lectures, setting exams, and grading students." << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    AdministrativeOfficer(string empName) : Employee(empName) {}
    void displayResponsibilities() override {
        cout << name << " (Administrative Officer): Managing records, admissions, and academic scheduling." << endl;
    }
};

int main() {
    Employee* empPtr = nullptr;

    Teacher t1("Dr. Rahman");
    AdministrativeOfficer ao1("Mr. Karim");

    empPtr = &t1;
    empPtr->displayResponsibilities();

    empPtr = &ao1;
    empPtr->displayResponsibilities();

    return 0;
}
