#include <iostream>
#include <string>
using namespace std;

// Compile-Time Polymorphism (Early Binding) via Function Overloading
class RegistrationProcessor {
public:
    void registerCourse(string studentId, string courseCode) {
        cout << "[Early Binding] Student " << studentId
             << " registered for course " << courseCode << "." << endl;
    }

    void registerCourse(string studentId, string courseCodes[], int count) {
        cout << "[Early Binding] Student " << studentId << " registered for " << count << " courses: ";
        for (int i = 0; i < count; ++i) {
            cout << courseCodes[i] << (i < count - 1 ? ", " : "");
        }
        cout << "." << endl;
    }
};

// Run-Time Polymorphism (Late Binding) via Virtual Functions
class DepartmentRegistrar {
public:
    virtual void processRegistration(string studentId, string courseCode) {
        cout << "[Late Binding] General department processing for "
             << studentId << " in " << courseCode << "." << endl;
    }
    virtual ~DepartmentRegistrar() {}
};

class CSDepartmentRegistrar : public DepartmentRegistrar {
public:
    void processRegistration(string studentId, string courseCode) override {
        cout << "[Late Binding - CSE] Checking programming prerequisites and lab seat for "
             << studentId << " in " << courseCode << "." << endl;
    }
};

class BusinessDepartmentRegistrar : public DepartmentRegistrar {
public:
    void processRegistration(string studentId, string courseCode) override {
        cout << "[Late Binding - BBA] Verifying core business credits for "
             << studentId << " in " << courseCode << "." << endl;
    }
};

int main() {
    RegistrationProcessor processor;
    processor.registerCourse("S101", "CSE201");

    string courses[2] = {"MAT101", "PHY102"};
    processor.registerCourse("S102", courses, 2);

    cout << endl;

    DepartmentRegistrar* deptPtr = nullptr;
    CSDepartmentRegistrar cseReg;
    BusinessDepartmentRegistrar bbaReg;

    deptPtr = &cseReg;
    deptPtr->processRegistration("S101", "CSE201");

    deptPtr = &bbaReg;
    deptPtr->processRegistration("S205", "BUS302");

    return 0;
}


