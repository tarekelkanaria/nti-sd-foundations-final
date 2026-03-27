#include <iostream>
#include "CourseManager.h"

using namespace std;



int main() {
    CourseManager manager;
    int choice;

    do {
        cout << "\n" << "-- - Student Course Management System-- - " << "\n";
        cout << "1. Add Student" << "\n";
        cout << "2. Remove Student" << "\n";
        cout << "3. Search Student" << "\n";
        cout << "4. Display All Students" << "\n";
        cout << "5. Enroll Student in Course" << "\n";
        cout << "6. Show Student Courses" << "\n";
        cout << "7. Sort Students by GPA" << "\n";
        cout << "8. Exit" << "\n";
        cout << "Choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
        case 1: manager.addStudent(); break;
        case 2: manager.removeStudent(); break;
        case 3: manager.searchStudent(); break;
        case 4: manager.displayAllStudents(); break;
        case 5: manager.enrollStudent(); break;
        case 6: manager.showStudentCourses(); break;
        case 7: manager.sortStudentsByGPA(); break;
        case 8: cout << "Exiting system...\n"; break;
        default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 8);

    return 0;
}
