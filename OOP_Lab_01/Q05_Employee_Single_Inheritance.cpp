#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }

    void displayPersonInfo() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
private:
    int employeeId;
    double salary;

public:
    Employee(string name, int age, int employeeId, double salary)
        : Person(name, age) {
        this->employeeId = employeeId;
        this->salary = salary;
    }

    void displayEmployeeInfo() const {
        displayPersonInfo();
        cout << "Employee ID: " << employeeId << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee employee("Nadia Rahman", 22, 1007, 35000.00);
    employee.displayEmployeeInfo();

    return 0;
}
