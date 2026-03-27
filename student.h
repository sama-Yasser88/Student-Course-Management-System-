#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

// الفئة المشتقة (Derived Class)
class Student : public Person {
private:
    int id;
    double gpa;
    set<string> courses;  // STL Container: set

public:
    // Constructors
    Student();
    Student(int _id, string _name, double _gpa);  // بدون const

    // Destructor
    ~Student();

    // Getters (بدون const)
    int getId() { return id; }
    double getGpa() { return gpa; }
    set<string> getCourses() { return courses; }

    // Setters with validation
    bool setId(int _id);
    bool setGpa(double _gpa);
    void setName(string _name) { name = _name; }

    // Course Management
    bool enrollCourse(string courseName);
    bool removeCourse(string courseName);
    void displayCourses();

    // Display Info (دالة عادية، بدون override)
    void displayInfo();

    // Overload operators
    bool operator<(Student& other);
    bool operator==(Student& other);
};

#endif // STUDENT_H