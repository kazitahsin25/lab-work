#include <iostream>
#include <string>
using namespace std;

/* --- WITHOUT VIRTUAL INHERITANCE (Causes Ambiguity) ---
class Person {
public:
    int id;
    string name;
};
class Student : public Person {};
class Employee : public Person {};
class ResearchAssistant : public Student, public Employee {};
// Calling ra.id or Person* ptr = &ra; causes:
// Error: request for member 'id' is ambiguous / 'Person' is an ambiguous base of 'ResearchAssistant'
*/

// --- WITH VIRTUAL INHERITANCE (Resolved) ---
class Person {
protected:
    int id;
    string name;
public:
    Person(int id = 0, string name = "Unknown") : id(id), name(name) {}
    virtual void displayInfo() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
    virtual ~Person() {}
};

class Student : virtual public Person {
protected:
    string major;
public:
    Student(int id, string name, string major)
        : Person(id, name), major(major) {}
    void displayInfo() const override {
        cout << "Student -> ID: " << id << ", Name: " << name << ", Major: " << major << endl;
    }
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    Employee(int id, string name, double salary)
        : Person(id, name), salary(salary) {}
    void displayInfo() const override {
        cout << "Employee -> ID: " << id << ", Name: " << name << ", Salary: $" << salary << endl;
    }
};

class ResearchAssistant : public Student, public Employee {
private:
    string researchTopic;
public:
    ResearchAssistant(int id, string name, string major, double salary, string topic)
        : Person(id, name), Student(id, name, major), Employee(id, name, salary), researchTopic(topic) {}

    void displayInfo() const override {
        cout << "Research Assistant -> ID: " << id << ", Name: " << name
             << ", Major: " << major << ", Salary: $" << salary
             << ", Topic: " << researchTopic << endl;
    }
};

int main() {
    ResearchAssistant ra(101, "Alice Smith", "Computer Science", 2500.0, "Artificial Intelligence");

    // Dynamic binding through a base-class pointer
    Person* ptr = &ra;
    ptr->displayInfo();

    return 0;
}
