#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;

public:
    Student(string studentName, double cgpa) {
        this->studentName = studentName;
        this->cgpa = cgpa;
    }

    bool operator>(const Student& other) const {
        return cgpa > other.cgpa;
    }

    string getStudentName() const {
        return studentName;
    }
};

int main() {
    Student student1("Nadia Rahman", 3.75);
    Student student2("Arif Hasan", 3.60);

    if (student1 > student2) {
        cout << student1.getStudentName() << " has the higher CGPA." << endl;
    } else if (student2 > student1) {
        cout << student2.getStudentName() << " has the higher CGPA." << endl;
    } else {
        cout << "Both students have the same CGPA." << endl;
    }

    return 0;
}
