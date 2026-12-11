
#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    string memberId;
    string name;
public:
    UniversityMember(string id = "U000", string n = "Default") : memberId(id), name(n) {
        cout << "1. UniversityMember Constructor called (Address: " << this << ")" << endl;
    }
    virtual void displayDetails() const {
        cout << "University Member: " << name << " (" << memberId << ")" << endl;
    }
    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember {
protected:
    string thesisTitle;
public:
    ResearchStudent(string id, string n, string thesis)
        : UniversityMember(id, n), thesisTitle(thesis) {
        cout << "2. ResearchStudent Constructor called" << endl;
    }
    void displayDetails() const override {
        cout << "Research Student: " << name << " | Thesis: " << thesisTitle << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
protected:
    string rank;
public:
    FacultySupervisor(string id, string n, string r)
        : UniversityMember(id, n), rank(r) {
        cout << "3. FacultySupervisor Constructor called" << endl;
    }
    void displayDetails() const override {
        cout << "Faculty Supervisor: " << name << " | Rank: " << rank << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectName;
public:
    // Most-derived class directly initializes the virtual base class UniversityMember
    ProjectCoordinator(string id, string n, string thesis, string r, string proj)
        : UniversityMember(id, n), ResearchStudent(id, n, thesis), FacultySupervisor(id, n, r), projectName(proj) {
        cout << "4. ProjectCoordinator Constructor called" << endl;
    }

    void displayDetails() const override {
        cout << "\n--- Project Coordinator Details ---\n"
             << "ID: " << memberId << " | Name: " << name << "\n"
             << "Role 1 (Student Thesis): " << thesisTitle << "\n"
             << "Role 2 (Faculty Rank): " << rank << "\n"
             << "Coordinating Project: " << projectName << endl;
    }
};

int main() {
    cout << "Creating ProjectCoordinator object:\n";
    ProjectCoordinator pc("U-2026", "Tanvir Ahmed", "Quantum Cryptography", "Associate Professor", "NextGen Security");

    // Verify single instance of UniversityMember
    ResearchStudent* rsPtr = &pc;
    FacultySupervisor* fsPtr = &pc;
    cout << "\nBase address via ResearchStudent:   " << static_cast<UniversityMember*>(rsPtr) << endl;
    cout << "Base address via FacultySupervisor: " << static_cast<UniversityMember*>(fsPtr) << endl;

    // Dynamic binding through base-class pointer
    UniversityMember* basePtr = &pc;
    basePtr->displayDetails();

    return 0;
}
