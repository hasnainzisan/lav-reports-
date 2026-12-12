#include <iostream>
#include <string>
using namespace std;

namespace WithoutVirtual {
class HospitalMember {
protected:
    int memberId;
    string name;

public:
    HospitalMember(int memberId, string name) {
        this->memberId = memberId;
        this->name = name;
    }

    virtual void displayRole() const {
        cout << "Hospital member: " << name
             << ", ID: " << memberId << endl;
    }

    virtual ~HospitalMember() {}
};

class Doctor : public HospitalMember {
public:
    Doctor(int id, string name) : HospitalMember(id, name) {}
};

class AdministrativeOfficer : public HospitalMember {
public:
    AdministrativeOfficer(int id, string name) : HospitalMember(id, name) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    MedicalDirector(int doctorId, string doctorName,
                    int officerId, string officerName)
        : Doctor(doctorId, doctorName),
          AdministrativeOfficer(officerId, officerName) {}

    void showDoctorCopy() const { Doctor::displayRole(); }
    void showOfficerCopy() const { AdministrativeOfficer::displayRole(); }
};
}

namespace WithVirtual {
class HospitalMember {
protected:
    int memberId;
    string name;

public:
    HospitalMember(int memberId, string name) {
        this->memberId = memberId;
        this->name = name;
    }

    virtual void displayRole() const {
        cout << "Hospital member: " << name << endl;
    }

    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember {
public:
    Doctor(int id, string name) : HospitalMember(id, name) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:
    AdministrativeOfficer(int id, string name) : HospitalMember(id, name) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    MedicalDirector(int id, string name)
        : HospitalMember(id, name), Doctor(id, name),
          AdministrativeOfficer(id, name) {}

    void displayRole() const override {
        cout << name << " is the medical director. ID: "
             << memberId << endl;
    }
};
}

int main() {
    WithoutVirtual::MedicalDirector oldDirector(
        10, "Doctor copy", 20, "Officer copy");

    // oldDirector.displayRole() is ambiguous without virtual inheritance.
    cout << "Without virtual inheritance, both member copies are:" << endl;
    oldDirector.showDoctorCopy();
    oldDirector.showOfficerCopy();

    WithVirtual::MedicalDirector director(30, "Dr. Hasan");
    WithVirtual::HospitalMember* member = &director;

    cout << "With virtual inheritance:" << endl;
    member->displayRole();

    return 0;
}
