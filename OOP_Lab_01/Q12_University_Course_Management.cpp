#include <iostream>
#include <string>
using namespace std;

class Course {
private:
    int courseId;
    string courseName;

public:
    void setCourseId(int courseId) { this->courseId = courseId; }
    void setCourseName(string courseName) { this->courseName = courseName; }

    int getCourseId() const { return courseId; }
    string getCourseName() const { return courseName; }

    virtual void displayCourseType() const = 0;
    virtual ~Course() {}
};

class TheoryCourse : public Course {
public:
    void displayCourseType() const override {
        cout << "This is a Theory Course" << endl;
    }
};

class LabCourse : public Course {
public:
    void displayCourseType() const override {
        cout << "This is a Lab Course" << endl;
    }
};

int main() {
    Course* course = new TheoryCourse();
    course->setCourseId(101);
    course->setCourseName("Object-Oriented Programming");

    cout << "Course ID: " << course->getCourseId() << endl;
    cout << "Course name: " << course->getCourseName() << endl;
    course->displayCourseType();
    delete course;

    cout << endl;

    course = new LabCourse();
    course->setCourseId(102);
    course->setCourseName("OOP Lab");

    cout << "Course ID: " << course->getCourseId() << endl;
    cout << "Course name: " << course->getCourseName() << endl;
    course->displayCourseType();
    delete course;

    return 0;
}
