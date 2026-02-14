#include <iostream>
#include <iomanip>
using namespace std;

   // CGPA Calculator
   // Internship Task - CodeAlpha
   // Author: (Deepika Rahanhdale)


int main() {
    int totalSubjects;
    double gradePoint, creditHours;
    double totalGradePoints = 0.0;
    double totalCredits = 0.0;

    cout << "==============================" << endl;
    cout << "        CGPA CALCULATOR       " << endl;
    cout << "==============================" << endl;

    cout << "Enter total number of subjects: "<<endl;
    cin >> totalSubjects;

    // Input validation
    if (totalSubjects <= 0) {
        cout << "Invalid number of subjects!" << endl;
        return 0;
    }

    for (int i = 1; i <= totalSubjects; i++) {
        cout << "Subject " << i << endl;

        cout << "Enter Grade Point (0 - 10): ";
        cin >> gradePoint;

        cout << "Enter Credit Hours: ";
        cin >> creditHours;

        // Validation for grade and credits
        if (gradePoint < 0 || gradePoint > 10 || creditHours <= 0)
         {
            cout << "Invalid input! Please enter correct values." << endl;
            return 0;
        }

        totalGradePoints += gradePoint * creditHours;
        totalCredits += creditHours;
    }

    double cgpa = totalGradePoints / totalCredits;

    cout << "==============================" << endl;
    cout << fixed << setprecision(2);
    cout << "Total Credits       : " << totalCredits << endl;
    cout << "Total Grade Points  : " << totalGradePoints << endl;
    cout << "Final CGPA          : " << cgpa << endl;
    cout << "==============================" << endl;

    return 0;
}
