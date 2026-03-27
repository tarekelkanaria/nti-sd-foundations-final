#ifndef COURSEMANAGER_H_
#define COURSEMANAGER_H_

#include <vector>
#include "Student.h"

class CourseManager
{
private:
    vector<Student> students;

    bool studentExists(int id);

public:

    void addStudent();
    void removeStudent();
    void searchStudent();
    void displayAllStudents();
    void enrollStudent();
    void showStudentCourses();
    void sortStudentsByGPA();

};
#endif

