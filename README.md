


Student Course Management System 

## *1. Project Overview**
1.1 Introduction**
Student Course Management System is a console-based C++ application designed to manage students and their course enrollments. The system provides a menu-driven interface that allows users to perform various operations such as adding students, removing students, searching, enrolling in courses, and sorting by GPA.

1.2 Objectives**
- Apply Object-Oriented Programming (OOP) concepts
- Utilize STL containers effectively
- Implement searching and sorting algorithms
- Create a modular and organized C++ program
- Handle user input validation gracefully

## *2. System Architecture**

2.1 File Structure**
```
Project Files:
├── Person.h      - Base class for common attributes
├── Student.h     - Derived class header with student-specific features
├── Student.cpp   - Implementation of Student class methods
└── main.cpp      - Main program with menu interface and control logic
```

2.2 Class Hierarchy**
 
## *3. Class Descriptions**

3.1 Person Class
File: Person.h
Purpose: Base class representing a generic person with basic attributes.
________________________________________
Attributes
Attribute	Type	Access	Description
Name	string	protected	Person's full name
________________________________________
Methods
Method	Description
Person()	Default constructor initializes name to empty string
Person(string n)	Parameterized constructor sets name
string getName()	Returns the person's name
void setName(string n)	Sets the person's name
void displayInfo()	Displays person information
________________________________________

3.2 Student Class
File: Student.h & Student.cpp
Purpose: Derived class representing a student with ID, GPA, and enrolled courses.
________________________________________
Attributes
Attribute	Type	Access	Description
id	int	private	Unique student identifier
gpa	double	private	Grade Point Average (0.0 - 4.0)
courses	set	private	Collection of enrolled courses (no duplicates)
________________________________________
Methods
Method	Parameters	Return	Description
Student()	-	-	Default constructor
Student()	int id, string name, double gpa	-	Parameterized constructor
getId()	-	int	Returns student ID
getGpa()	-	double	Returns student GPA
getCourses()	-	set	Returns set of enrolled courses
setId()	int id	bool	Sets ID with validation (positive)
setGpa()	double gpa	bool	Sets GPA with validation (0.0 - 4.0)
enrollCourse()	string courseName	bool	Adds course (prevents duplicates)
removeCourse()	string courseName	bool	Removes course from enrollment
displayCourses()	-	void	Displays all enrolled courses
displayInfo()	-	void	Displays complete student information
operator<()	Student& other	bool	Compares by GPA for sorting
operator==()	Student& other	bool	Compares by ID for searching
________________________________________

## *4. Data Structures Used**


4.1 STL Containers
Container	Location	Purpose
vector	main.cpp	Stores all students in the system
set	Student.cpp	Stores courses for each student (prevents duplicates automatically)
________________________________________
4.2 STL Algorithms
Algorithm	Location	Purpose
find_if()	main.cpp	Searches for student by ID using lambda expression
sort()	main.cpp	Sorts students by GPA using custom comparator
________________________________________
## *5 Program Flow
5.1 Main Program Flow
•	Program starts and displays welcome message
•	Enters main menu loop
•	User selects an option (1–8)
•	System executes corresponding function
•	Returns to menu until user chooses "Exit"
________________________________________
5.2 Functional Workflows
Add Student
•	Prompt for student ID
•	Verify ID is unique
•	Prompt for name and GPA
•	Validate GPA (0.0 – 4.0)
•	Create Student object and add to vector
________________________________________
Remove Student
•	Prompt for student ID
•	Search for student by ID
•	If found, remove from vector
•	Display appropriate message
________________________________________
Search Student
•	Prompt for student ID
•	Search using find_if algorithm
•	Display student information if found
•	Display error message if not found
________________________________________
Enroll Student in Course
•	Prompt for student ID
•	Find student
•	Prompt for course name
•	Add course to student's set
•	Set automatically prevents duplicates
________________________________________
Sort Students by GPA
•	Use sort algorithm with lambda comparator
•	Sort in descending order (highest GPA first)
•	Display sorted list
________________________________________
6. Validation Rules
Field	Validation Rule	Error Message
Student ID	Must be positive and unique	"Error: Invalid ID!" or "Error: Student ID already exists!"
GPA	Must be between 0.0 and 4.0	"Error: Invalid GPA! GPA must be between 0.0 and 4.0."
Course	Cannot be empty, no duplicates per student	"Error: Student already enrolled in this course!"
Menu Input	Must be 1-8	"Invalid choice!"
________________________________________
## * 7 menu options
1. Add Student
2. Remove Student
3. Search Student
4. Display All Students
5. Enroll Student in Course
6. Show Student Courses
7. Sort Students by GPA
8. Exit


Conclusion
The Student Course Management System successfully implements all required functionalities, including:
•	Student management (add, remove, search, display)
•	Course enrollment management
•	GPA-based sorting
•	Input validation
•	Object-Oriented Programming (OOP) principles such as encapsulation and inheritance
•	Usage of STL containers and algorithms
________________________________________
The system provides a user-friendly console interface with robust error handling and effective data validation, ensuring reliable performance and ease of use.




