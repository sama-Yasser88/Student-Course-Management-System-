#include "Student.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>

using namespace std;

// Function prototypes
void displayMenu();
void addStudent(vector<Student>& students);
void removeStudent(vector<Student>& students);
void searchStudent(vector<Student>& students);
void displayAllStudents(vector<Student>& students);
void enrollStudentInCourse(vector<Student>& students);
void showStudentCourses(vector<Student>& students);
void sortStudentsByGPA(vector<Student>& students);
Student* findStudentById(vector<Student>& students, int id);

int main() {
    vector<Student> students;
    int choice;

    cout << "========================================" << endl;
    cout << "   Student Course Management System   " << endl;
    cout << "========================================" << endl;

    do {
        displayMenu();
        cout << "Enter your choice (1-8): ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number between 1 and 8." << endl;
            continue;
        }

        switch (choice) {
        case 1:
            addStudent(students);
            break;
        case 2:
            removeStudent(students);
            break;
        case 3:
            searchStudent(students);
            break;
        case 4:
            displayAllStudents(students);
            break;
        case 5:
            enrollStudentInCourse(students);
            break;
        case 6:
            showStudentCourses(students);
            break;
        case 7:
            sortStudentsByGPA(students);
            break;
        case 8:
            cout << "Thank you for using the system. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Please enter a number between 1 and 8." << endl;
        }

        cout << endl;

    } while (choice != 8);

    return 0;
}

void displayMenu() {
    cout << "\n=============== MENU ===============" << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Remove Student" << endl;
    cout << "3. Search Student" << endl;
    cout << "4. Display All Students" << endl;
    cout << "5. Enroll Student in Course" << endl;
    cout << "6. Show Student Courses" << endl;
    cout << "7. Sort Students by GPA" << endl;
    cout << "8. Exit" << endl;
    cout << "====================================" << endl;
}

// Find student by ID
Student* findStudentById(vector<Student>& students, int id) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].getId() == id) {
            return &students[i];
        }
    }
    return nullptr;
}

// Add a new student
void addStudent(vector<Student>& students) {
    int id;
    string name;
    double gpa;

    cout << "\n--- Add New Student ---" << endl;
    cout << "Enter Student ID: ";
    cin >> id;

    if (findStudentById(students, id) != nullptr) {
        cout << "Error: Student with ID " << id << " already exists!" << endl;
        return;
    }

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter GPA (0.0 - 4.0): ";
    cin >> gpa;

    Student newStudent(id, name, gpa);

    if (newStudent.getGpa() != 0.0 || gpa == 0.0) {
        students.push_back(newStudent);
        cout << "Student added successfully!" << endl;
    }
}

// Remove a student by ID
void removeStudent(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students in the system!" << endl;
        return;
    }

    int id;
    cout << "\n--- Remove Student ---" << endl;
    cout << "Enter Student ID to remove: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getId() == id) {
            students.erase(students.begin() + i);
            cout << "Student with ID " << id << " removed successfully!" << endl;
            return;
        }
    }

    cout << "Error: Student with ID " << id << " not found!" << endl;
}

// Search for a student by ID
void searchStudent(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students in the system!" << endl;
        return;
    }

    int id;
    cout << "\n--- Search Student ---" << endl;
    cout << "Enter Student ID to search: ";
    cin >> id;

    Student* student = findStudentById(students, id);

    if (student != nullptr) {
        cout << "\nStudent Found:" << endl;
        student->displayInfo();
    }
    else {
        cout << "Student with ID " << id << " not found!" << endl;
    }
}

// Display all students
void displayAllStudents(vector<Student>& students) {
    if (students.empty()) {
        cout << "\nNo students in the system!" << endl;
        return;
    }

    cout << "\n========== All Students ==========" << endl;
    cout << "Total Students: " << students.size() << endl;

    for (int i = 0; i < students.size(); i++) {
        students[i].displayInfo();
    }
}

// Enroll a student in a course
void enrollStudentInCourse(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students in the system! Please add a student first." << endl;
        return;
    }

    int id;
    string courseName;

    cout << "\n--- Enroll Student in Course ---" << endl;
    cout << "Enter Student ID: ";
    cin >> id;

    Student* student = findStudentById(students, id);

    if (student == nullptr) {
        cout << "Error: Student with ID " << id << " not found!" << endl;
        return;
    }

    cout << "Enter Course Name: ";
    cin.ignore();
    getline(cin, courseName);

    student->enrollCourse(courseName);
}

// Show all courses of a student
void showStudentCourses(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students in the system!" << endl;
        return;
    }

    int id;
    cout << "\n--- Show Student Courses ---" << endl;
    cout << "Enter Student ID: ";
    cin >> id;

    Student* student = findStudentById(students, id);

    if (student == nullptr) {
        cout << "Error: Student with ID " << id << " not found!" << endl;
        return;
    }

    cout << endl;
    student->displayCourses();
}

// Sort students by GPA
void sortStudentsByGPA(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students to sort!" << endl;
        return;
    }

    // Bubble sort (simple sorting without STL algorithm)
    for (int i = 0; i < students.size() - 1; i++) {
        for (int j = 0; j < students.size() - i - 1; j++) {
            if (students[j].getGpa() < students[j + 1].getGpa()) {
                swap(students[j], students[j + 1]);
            }
        }
    }

    cout << "\nStudents sorted by GPA (Highest to Lowest):" << endl;
    displayAllStudents(students);
}