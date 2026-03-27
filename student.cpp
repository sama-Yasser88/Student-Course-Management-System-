#include "Student.h"
#include <iostream>
#include <algorithm>

using namespace std;

// Constructor without parameters
Student::Student() : Person(), id(0), gpa(0.0) {}

// Constructor with parameters (بدون const)
Student::Student(int _id, string _name, double _gpa)
    : Person(_name), id(0), gpa(0.0) {
    setId(_id);
    setGpa(_gpa);
}

// Destructor
Student::~Student() {}

// Set ID with validation
bool Student::setId(int _id) {
    if (_id > 0) {
        id = _id;
        return true;
    }
    cout << "Error: Invalid ID! ID must be positive." << endl;
    return false;
}

// Set GPA with validation (0.0 - 4.0)
bool Student::setGpa(double _gpa) {
    if (_gpa >= 0.0 && _gpa <= 4.0) {
        gpa = _gpa;
        return true;
    }
    cout << "Error: Invalid GPA! GPA must be between 0.0 and 4.0." << endl;
    return false;
}

// Enroll student in a course
bool Student::enrollCourse(string courseName) {
    if (courseName.empty()) {
        cout << "Error: Course name cannot be empty!" << endl;
        return false;
    }

    auto result = courses.insert(courseName);

    if (result.second) {
        cout << "Student " << name << " enrolled in " << courseName << " successfully!" << endl;
        return true;
    }
    else {
        cout << "Error: Student already enrolled in " << courseName << "!" << endl;
        return false;
    }
}

// Remove course from student
bool Student::removeCourse(string courseName) {
    auto it = courses.find(courseName);
    if (it != courses.end()) {
        courses.erase(it);
        cout << "Student removed from " << courseName << " successfully!" << endl;
        return true;
    }
    else {
        cout << "Error: Student is not enrolled in " << courseName << "!" << endl;
        return false;
    }
}

// Display all courses of the student
void Student::displayCourses() {
    if (courses.empty()) {
        cout << "Student " << name << " is not enrolled in any courses." << endl;
        return;
    }

    cout << "Courses for " << name << " (ID: " << id << "):" << endl;
    cout << "----------------------------------------" << endl;
    for (string course : courses) {
        cout << "  - " << course << endl;
    }
    cout << "Total: " << courses.size() << " course(s)" << endl;
}

// Display student information
void Student::displayInfo() {
    cout << "----------------------------------------" << endl;
    cout << "Student ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "GPA: " << gpa << endl;
    cout << "Enrolled Courses: " << courses.size() << endl;
    cout << "----------------------------------------" << endl;
}

// Overload < operator for sorting by GPA
bool Student::operator<(Student& other) {
    return this->gpa > other.gpa;  // Sort in descending order
}

// Overload == operator for searching by ID
bool Student::operator==(Student& other) {
    return this->id == other.id;
}