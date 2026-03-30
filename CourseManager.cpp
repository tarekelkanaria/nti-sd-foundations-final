#include "CourseManager.h"
#include <algorithm>

bool CourseManager::studentExists(int id) {
    return find_if(students.begin(), students.end(),
        [id](Student stud) { return stud.getId() == id; }) != students.end();
}

void CourseManager::addStudent() {
    int id;
    string name;
    double gpa;
    
    cout << "Enter Student ID: ";
    cin >> id;
    
    if (studentExists(id)) {
        cout << "Error: A student with this ID already exists.\n";
        return;
    }
    
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);
    
    cout << "Enter GPA (0.0 - 4.0): ";
    cin >> gpa;

    if (gpa < 0.0 || gpa > 4.0) {
        cout << "Error: GPA must be between 0.0 and 4.0.\n";
        return;
    }
    
    students.push_back(Student(id, name, gpa));
    cout << "Student added successfully.\n";
}

void CourseManager::removeStudent() {
    int id;
    cout << "Enter Student ID to remove: ";
    cin >> id;
    
    auto it = remove_if(students.begin(), students.end(),
            [id](const Student& stud) { return stud.getId() == id; });
    
    if (it != students.end()) {
        students.erase(it, students.end());
        cout << "Student removed successfully.\n";
    }
    else {
        cout << "Student not found.\n";
    }
}

void CourseManager::searchStudent() {
    int id;
    cout << "Enter Student ID to search: ";
    cin >> id;
    
    auto it = find_if(students.begin(), students.end(),
        [id](const Student& stud) { return stud.getId() == id; });
    
    if (it != students.end()) {
        it->displayStudentInfo();
    }
    else {
        cout << "Student not found." << "\n";
    }
}

void CourseManager::displayAllStudents() {
    if (students.empty()) {
        cout << "No students in the system." << "\n";
        return;
    }
    for (auto stud : students) {
            stud.displayStudentInfo();
        }
    }

void CourseManager::enrollStudent() {
    int id;
    string course;
    cout << "Enter Student ID: ";
    cin >> id;

    auto it = find_if(students.begin(), students.end(),
            [id](const Student& stud) { return stud.getId() == id; });
    
    if (it != students.end()) {
        cout << "Enter Course Name: ";
        cin.ignore();
        getline(cin, course);
        it->enrollCourse(course);
    }
    else {
        cout << "Student not found." << "\n";
    }
}

void CourseManager::showStudentCourses() {
    int id;
    cout << "Enter Student ID: ";
    cin >> id;

    auto it = find_if(students.begin(), students.end(),
        [id](const Student& stud) { return stud.getId() == id; });
    
    if (it != students.end()) {
        it->displayCourses();
    }
    else {
        cout << "Student not found." << "\n";
    }
}

void CourseManager::sortStudentsByGPA() {
    if (students.empty()) {
        cout << "No students to sort.\n";
        return;
    }
    
    sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) { return a.getGpa() > b.getGpa(); });
    cout << "Students sorted by GPA (Highest to Lowest).\n";
    displayAllStudents();
}

