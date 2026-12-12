#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    int personId;
    string name;

public:
    Person(int personId, string name) {
        this->personId = personId;
        this->name = name;
    }

    virtual void displayRole() const {
        cout << name << " is a university person." << endl;
    }

    virtual ~Person() {}
};

class AcademicStaff : virtual public Person {
public:
    AcademicStaff(int id, string name) : Person(id, name) {}

    void displayRole() const override {
        cout << name << " is academic staff." << endl;
    }
};

class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(int id, string name) : Person(id, name) {}

    void displayRole() const override {
        cout << name << " is administrative staff." << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
public:
    DepartmentHead(int id, string name)
        : Person(id, name), AcademicStaff(id, name),
          AdministrativeStaff(id, name) {}

    void displayRole() const override {
        cout << name << " is the department head. ID: "
             << personId << endl;
    }
};

template <class T>
void displayValue(const T& value) {
    cout << "Value: " << value << endl;
}

int main() {
    DepartmentHead head(700, "Arif Hasan");
    Person* person = &head;

    person->displayRole();

    displayValue(42);
    displayValue(3.75);
    displayValue(string("Department of CSE"));

    return 0;
}
