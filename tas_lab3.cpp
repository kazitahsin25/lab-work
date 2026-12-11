#include <iostream>
#include <string>
using namespace std;

/* --- WITHOUT VIRTUAL INHERITANCE ---
class HospitalMember {
public:
    string name;
};
class Doctor : public HospitalMember {};
class AdministrativeOfficer : public HospitalMember {};
class MedicalDirector : public Doctor, public AdministrativeOfficer {};
// Ambiguity error when accessing MedicalDirector::name or converting MedicalDirector* to HospitalMember*.
*/

// --- WITH VIRTUAL INHERITANCE ---
class HospitalMember {
protected:
    int staffId;
    string name;
public:
    HospitalMember(int id = 0, string n = "N/A") : staffId(id), name(n) {}
    virtual void displayRole() const {
        cout << "Hospital Member: " << name << " (ID: " << staffId << ")" << endl;
    }
    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember {
protected:
    string specialization;
public:
    Doctor(int id, string n, string spec) : HospitalMember(id, n), specialization(spec) {}
    void displayRole() const override {
        cout << "Doctor: Dr. " << name << " | Specialization: " << specialization << endl;
    }
};

class AdministrativeOfficer : virtual public HospitalMember {
protected:
    string department;
public:
    AdministrativeOfficer(int id, string n, string dept) : HospitalMember(id, n), department(dept) {}
    void displayRole() const override {
        cout << "Admin Officer: " << name << " | Department: " << department << endl;
    }
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
private:
    int yearsAsDirector;
public:
    MedicalDirector(int id, string n, string spec, string dept, int years)
        : HospitalMember(id, n), Doctor(id, n, spec), AdministrativeOfficer(id, n, dept), yearsAsDirector(years) {}

    void displayRole() const override {
        cout << "Medical Director: Dr. " << name << " (ID: " << staffId << ")"
             << " | Specialty: " << specialization
             << " | Oversees: " << department
             << " | Tenure: " << yearsAsDirector << " yrs" << endl;
    }
};

int main() {
    MedicalDirector director(501, "Rafiul Islam", "Cardiology", "Clinical Operations", 4);

    // Dynamic binding through base-class pointer
    HospitalMember* memberPtr = &director;
    memberPtr->displayRole();

    return 0;
}
