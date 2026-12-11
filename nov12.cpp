#include <iostream>
#include <string>
using namespace std;

class Course {
private:
    int courseId;
    string courseName;

public:
    virtual ~Course() {}

    void setCourseId(int courseId) {
        this->courseId = courseId;
    }

    void setCourseName(string courseName) {
        this->courseName = courseName;
    }

    int getCourseId() const {
        return courseId;
    }

    string getCourseName() const {
        return courseName;
    }

    virtual void displayCourseType() const = 0;
};

class TheoryCourse : public Course {
public:
    void displayCourseType() const override {
        cout << "This is a Theory Course\n";
    }
};

class LabCourse : public Course {
public:
    void displayCourseType() const override {
        cout << "This is a Lab Course\n";
    }
};

int main() {
    Course* coursePtr = nullptr;

    // 1. TheoryCourse object
    coursePtr = new TheoryCourse();
    coursePtr->setCourseId(301);
    coursePtr->setCourseName("Object-Oriented Programming");
    cout << "Course ID: " << coursePtr->getCourseId() << "\n";
    cout << "Course Name: " << coursePtr->getCourseName() << "\n";
    coursePtr->displayCourseType();
    delete coursePtr;
    coursePtr = nullptr;

    cout << "\n";

    // 2. LabCourse object
    coursePtr = new LabCourse();
    coursePtr->setCourseId(302);
    coursePtr->setCourseName("Object-Oriented Programming Lab");
    cout << "Course ID: " << coursePtr->getCourseId() << "\n";
    cout << "Course Name: " << coursePtr->getCourseName() << "\n";
    coursePtr->displayCourseType();
    delete coursePtr;
    coursePtr = nullptr;

    return 0;
}
