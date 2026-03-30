#ifndef STUDENT_H_
#define STUDENT_H_

#include <set>
#include <iostream>
#include "Person.h"

class Student : public Person
{
private:
    int id;
    double gpa;
    set<string> courses; 

public:
    Student(int identity, string nam, double gpaDegree);
    int getId() const;
    double getGpa() const;
    void enrollCourse(string courseName);
    void displayCourses();
    void displayStudentInfo();

};
#endif

