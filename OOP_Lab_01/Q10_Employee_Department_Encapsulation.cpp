#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setName(string name) { this->name = name; }
    void setAge(int age) { this->age = age; }

    string getName() const { return name; }
    int getAge() const { return age; }
};

class Employee : public Person {
private:
    int employeeId;
    double salary;

public:
    void setEmployeeId(int employeeId) { this->employeeId = employeeId; }
    void setSalary(double salary) { this->salary = salary; }

    int getEmployeeId() const { return employeeId; }
    double getSalary() const { return salary; }
};

int main() {
    Employee employee;

    employee.setName("Nadia Rahman");
    employee.setAge(22);
    employee.setEmployeeId(1007);
    employee.setSalary(35000.00);

    cout << "Name: " << employee.getName() << endl;
    cout << "Age: " << employee.getAge() << endl;
    cout << "Employee ID: " << employee.getEmployeeId() << endl;
    cout << "Salary: " << employee.getSalary() << endl;

    return 0;
}
