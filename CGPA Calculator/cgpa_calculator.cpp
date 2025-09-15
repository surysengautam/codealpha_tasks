#include <iostream>
#include <vector>
#include <iomanip> // for setprecision
using namespace std;

struct Course {
    string name;
    double grade;     // Grade in numeric form (e.g., 4.0, 3.5 etc.)
    int creditHours;
};

int main() {
    int numCourses;
    cout << "Enter the number of courses: ";
    cin >> numCourses;

    vector<Course> courses(numCourses);

    // Input courses
    for (int i = 0; i < numCourses; i++) {
        cout << "\nEnter details for Course " << i + 1 << ":\n";
        cout << "Course Name: ";
        cin >> courses[i].name;
        cout << "Grade (on 4.0 scale): ";
        cin >> courses[i].grade;
        cout << "Credit Hours: ";
        cin >> courses[i].creditHours;
    }

    double totalCredits = 0, totalGradePoints = 0;

    // Calculate GPA
    for (int i = 0; i < numCourses; i++) {
        totalCredits += courses[i].creditHours;
        totalGradePoints += (courses[i].grade * courses[i].creditHours);
    }

    double gpa = totalGradePoints / totalCredits;

    // Output results
    cout << fixed << setprecision(2);
    cout << "\n----- Course Summary -----\n";
    for (int i = 0; i < numCourses; i++) {
        cout << "Course: " << courses[i].name
             << " | Grade: " << courses[i].grade
             << " | Credit Hours: " << courses[i].creditHours << endl;
    }

    cout << "\nFinal CGPA: " << gpa << endl;

    return 0;
}
