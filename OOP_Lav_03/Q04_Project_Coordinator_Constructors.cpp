#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    int memberId;
    string name;

public:
    UniversityMember(int memberId, string name)
        : memberId(memberId), name(name) {
        cout << "UniversityMember constructor" << endl;
    }

    virtual void displayDetails() const {
        cout << "University member: " << name
             << ", ID: " << memberId << endl;
    }

    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent(int id, string name) : UniversityMember(id, name) {
        cout << "ResearchStudent constructor" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor(int id, string name) : UniversityMember(id, name) {
        cout << "FacultySupervisor constructor" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectName;

public:
    ProjectCoordinator(int id, string name, string projectName)
        : UniversityMember(id, name),
          ResearchStudent(id, name),
          FacultySupervisor(id, name),
          projectName(projectName) {
        cout << "ProjectCoordinator constructor" << endl;
    }

    void displayDetails() const override {
        cout << name << " coordinates the project: "
             << projectName << " (ID " << memberId << ")" << endl;
    }
};

int main() {
    ProjectCoordinator coordinator(
        501, "Nadia Rahman", "Clean Water Research");

    UniversityMember* member = &coordinator;
    member->displayDetails();

    return 0;
}
