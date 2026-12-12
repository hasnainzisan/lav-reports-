#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    double marks;

public:
    ExamResult() {
        marks = 0;
    }

    void setMarks(double marks) {
        if (marks < 0 || marks > 100) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }

        this->marks = marks;
        cout << "Marks saved: " << this->marks << endl;
    }
};

int main() {
    ExamResult result;

    try {
        result.setMarks(85);
        result.setMarks(120);
    } catch (const invalid_argument& error) {
        cout << "Result error: " << error.what() << endl;
    }

    return 0;
}
