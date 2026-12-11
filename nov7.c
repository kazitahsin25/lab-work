#include <iostream>
#include <string>
using namespace std;

class University {
protected:
    string universityName;

public:
    void setUniversityName(string universityName) {
        this->universityName = universityName;
    }

    void universityInfo() const {
        cout << "University: " << universityName << "\n";
    }
};

class Department : public University {
protected:
    string departmentName;

public:
    void setDepartmentName(string departmentName) {
        this->departmentName = departmentName;
    }

    void departmentInfo() const {
        cout << "Department: " << departmentName << "\n";
    }
};

class Student : public Department {
private:
    int studentId;
    string studentName;

public:
    void setStudentDetails(int studentId, string studentName) {
        this->studentId = studentId;
        this->studentName = studentName;
    }

    void studentInfo() const {
        cout << "Student ID: " << studentId << "\n";
        cout << "Student Name: " << studentName << "\n";
    }
};

int main() {
    Student st;
    st.setUniversityName("National Institute of Technology");
    st.setDepartmentName("Computer Science and Engineering");
    st.setStudentDetails(2026015, "Rafiul Karim");

    st.universityInfo();
    st.departmentInfo();
    st.studentInfo();

    return 0;
}
