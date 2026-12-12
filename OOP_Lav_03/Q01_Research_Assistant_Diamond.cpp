#include <iostream>
#include <string>
using namespace std;

// First version: each child has its own Person object.
namespace WithoutVirtual {
class Person {
protected:
    int id;
    string name;

public:
    Person(int id, string name) {
        this->id = id;
        this->name = name;
    }

    virtual void displayInfo() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    virtual ~Person() {}
};

class Student : public Person {
public:
    Student(int id, string name) : Person(id, name) {}
};

class Employee : public Person {
public:
    Employee(int id, string name) : Person(id, name) {}
};

class ResearchAssistant : public Student, public Employee {
public:
    ResearchAssistant(int studentId, string studentName,
                      int employeeId, string employeeName)
        : Student(studentId, studentName),
          Employee(employeeId, employeeName) {}

    void showStudentCopy() const { Student::displayInfo(); }
    void showEmployeeCopy() const { Employee::displayInfo(); }
};
}

// Second version: Student and Employee share one virtual Person.
namespace WithVirtual {
class Person {
protected:
    int id;
    string name;

public:
    Person(int id, string name) {
        this->id = id;
        this->name = name;
    }

    virtual void displayInfo() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    virtual ~Person() {}
};

class Student : virtual public Person {
public:
    Student(int id, string name) : Person(id, name) {}
};

class Employee : virtual public Person {
public:
    Employee(int id, string name) : Person(id, name) {}
};

class ResearchAssistant : public Student, public Employee {
public:
    ResearchAssistant(int id, string name)
        : Person(id, name), Student(id, name), Employee(id, name) {}

    void displayInfo() const override {
        cout << "Research assistant ID: " << id
             << ", Name: " << name << endl;
    }
};
}

int main() {
    WithoutVirtual::ResearchAssistant oldAssistant(
        101, "Student copy", 202, "Employee copy");

    // WithoutVirtual version has two Person copies. Calling
    // oldAssistant.displayInfo() directly would be ambiguous.
    cout << "Without virtual inheritance, the two copies are:" << endl;
    oldAssistant.showStudentCopy();
    oldAssistant.showEmployeeCopy();

    WithVirtual::ResearchAssistant assistant(303, "Nadia Rahman");
    WithVirtual::Person* person = &assistant;

    cout << "With virtual inheritance, one shared Person is used:" << endl;
    person->displayInfo();

    return 0;
}
