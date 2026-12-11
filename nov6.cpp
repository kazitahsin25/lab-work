#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string name = "", int age = 0) : name(name), age(age) {}

    void displayPersonInfo() const {
        cout << "Name: " << name << "\n";
        cout << "Age: " << age << "\n";
    }
};

class Employee : public Person {
private:
    int employeeId;
    double salary;

public:
    Employee(string name = "", int age = 0, int employeeId = 0, double salary = 0.0)
        : Person(name, age), employeeId(employeeId), salary(salary) {}

    void setEmployeeDetails(string name, int age, int employeeId, double salary) {
        this->name = name;
        this->age = age;
        this->employeeId = employeeId;
        this->salary = salary;
    }

    void displayEmployeeInfo() const {
        displayPersonInfo();
        cout << "Employee ID: " << employeeId << "\n";
        cout << "Salary: $" << salary << "\n";
    }
};

int main() {
    Employee emp;
    emp.setEmployeeDetails("Nadia Islam", 29, 5042, 68000.0);
    emp.displayEmployeeInfo();

    return 0;
}
