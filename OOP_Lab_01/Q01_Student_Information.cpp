#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int studentId;
    string studentName;
    double cgpa;

public:
    void setStudentId(int studentId) { this->studentId = studentId; }
    void setStudentName(string studentName) { this->studentName = studentName; }
    void setCgpa(double cgpa) { this->cgpa = cgpa; }

    int getStudentId() const { return studentId; }
    string getStudentName() const { return studentName; }
    double getCgpa() const { return cgpa; }
};

int main() {
    Student student;

    student.setStudentId(202601);
    student.setStudentName("Nadia Rahman");
    student.setCgpa(3.75);

    cout << "Student ID: " << student.getStudentId() << endl;
    cout << "Name: " << student.getStudentName() << endl;
    cout << "CGPA: " << student.getCgpa() << endl;

    return 0;
}
