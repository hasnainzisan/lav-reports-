#include <iostream>
#include <string>
using namespace std;

class University {
private:
    string universityName;

public:
    University(string universityName) {
        this->universityName = universityName;
    }

    void universityInfo() const {
        cout << "University: " << universityName << endl;
    }
};

class Department : public University {
private:
    string departmentName;

public:
    Department(string universityName, string departmentName)
        : University(universityName) {
        this->departmentName = departmentName;
    }

    void departmentInfo() const {
        cout << "Department: " << departmentName << endl;
    }
};

class Student : public Department {
private:
    int studentId;
    string studentName;

public:
    Student(string universityName, string departmentName,
            int studentId, string studentName)
        : Department(universityName, departmentName) {
        this->studentId = studentId;
        this->studentName = studentName;
    }

    void studentInfo() const {
        cout << "Student ID: " << studentId << endl;
        cout << "Student name: " << studentName << endl;
    }
};

int main() {
    Student student("North South University", "Computer Science",
                    202601, "Nadia Rahman");

    student.universityInfo();
    student.departmentInfo();
    student.studentInfo();

    return 0;
}
