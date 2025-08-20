#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;
    double grade, credit, totalCredits = 0, totalGradePoints = 0;
    for (int i = 1; i <= n; i++) {
        cout << "Enter grade for course " << i << ": ";
        cin >> grade;
        cout << "Enter credit hours for course " << i << ": ";
        cin >> credit;
        cout << "Course " << i << " Grade: " << grade << endl;
        totalCredits += credit;
        totalGradePoints += grade * credit;
    }
    double gpa = totalGradePoints / totalCredits;
    cout << "Final CGPA: " << gpa << endl;
    return 0;
}
