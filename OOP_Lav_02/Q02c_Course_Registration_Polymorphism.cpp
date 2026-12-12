#include <iostream>
using namespace std;

class RegistrationSystem {
public:
    // These overloaded functions are selected at compile time.
    void processRegistration(int studentId) {
        cout << "Student " << studentId
             << " started a general registration." << endl;
    }

    void processRegistration(int studentId, int courseId) {
        cout << "Student " << studentId << " registered for course "
             << courseId << "." << endl;
    }
};

class Department {
public:
    virtual void processDepartmentRegistration() {
        cout << "Department is processing a registration." << endl;
    }

    virtual ~Department() {}
};

class ScienceDepartment : public Department {
public:
    void processDepartmentRegistration() override {
        cout << "Science Department checks the science course requirements." << endl;
    }
};

class BusinessDepartment : public Department {
public:
    void processDepartmentRegistration() override {
        cout << "Business Department checks the business course requirements." << endl;
    }
};

int main() {
    RegistrationSystem registration;
    registration.processRegistration(202601);
    registration.processRegistration(202601, 310);

    // The virtual call is selected at runtime based on the object.
    ScienceDepartment science;
    BusinessDepartment business;
    Department* department;

    department = &science;
    department->processDepartmentRegistration();

    department = &business;
    department->processDepartmentRegistration();

    return 0;
}
