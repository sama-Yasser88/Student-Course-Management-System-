#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

using namespace std;

// الفئة الأساسية (Base Class)
class Person {
protected:
    string name;     // محمية (protected) لتتمكن الفئات المشتقة من الوصول إليها

public:
    // Constructor
    Person() : name("") {}
    Person(string n) : name(n) {}  // بدون const

    // Getters and Setters (بدون const)
    string getName() { return name; }
    void setName(string n) { name = n; }

    // دالة عادية بدون virtual
    void displayInfo() {
        cout << "Name: " << name << endl;
    }
};

#endif // PERSON_H