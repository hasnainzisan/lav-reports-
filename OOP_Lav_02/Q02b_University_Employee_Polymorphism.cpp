#include <iostream>
using namespace std;

class Employee {
public:
    virtual void displayResponsibilities() {
        cout << "Employee completes assigned university work." << endl;
    }

    virtual ~Employee() {}
};

class Teacher : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Teacher teaches classes and evaluates students." << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Administrative officer manages university records." << endl;
    }
};

int main() {
    Teacher teacher;
    AdministrativeOfficer officer;
    Employee* employee;

    employee = &teacher;
    employee->displayResponsibilities();

    employee = &officer;
    employee->displayResponsibilities();

    return 0;
}
