#include "Student.h"


Student::Student(int identity, string nam, double gpaDegree) : Person(nam), id(identity), gpa(gpaDegree) {}

int Student::getId() const { return id; }
double Student::getGpa() const  { return gpa; }
void Student::enrollCourse(string courseName) {
    auto result = courses.insert(courseName);
    if (result.second) {
        cout << "Successfully enrolled in " << courseName << ".\n";
    }
    else {
        cout << "Error: Student is already enrolled in this course." << "\n";
    }
}
void Student::displayCourses()  {
    if (courses.empty()) {
        cout << "No courses enrolled yet." << "\n";
        return;
    }
    cout << "Enrolled Courses: ";
    for (auto course : courses) {
        cout << course << " ";
    }
    cout << "\n";
}
void Student::displayStudentInfo()  {
    cout << "ID: " << id << " | Name: " << name << " | GPA: " << gpa << "\n";
}
