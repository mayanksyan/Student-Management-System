#include <iostream>
#include <string>

#include "Person.h"
#include "Professor.h"
#include "ProfessorManager.h"
#include "StudentManager.h"

using namespace std;

Student createStudent() {
    cout << "Enter Student ID: ";
    int id;
    cin >> id;

    cout << "Enter Student Name: ";
    string name;
    cin >> name;

    cout << "Enter Branch: ";
    string branch;
    cin >> branch;

    cout << "Enter Semester: ";
    int semester;
    cin >> semester;

    cout << "Enter GPA: ";
    double gpa;
    cin >> gpa;

    return Student(id, name, branch, semester, gpa);
}

Professor createProfessor() {
    cout << "Enter Professor ID: ";
    int id;
    cin >> id;

    cout << "Enter Professor Name: ";
    string name;
    cin >> name;

    cout << "Enter Subject: ";
    string subject;
    cin >> subject;

    cout << "Enter Salary: ";
    double salary;
    cin >> salary;

    return Professor(id, name, subject, salary);
}

void showStudentSummary(const StudentManager& manager) {
    cout << endl;
    cout << "Student Summary" << endl;

    if (manager.total() == 0) {
        cout << "No students added yet." << endl;
        return;
    }

    const Student* students = manager.list();
    double total = 0.0;
    double top = students[0].getGpa();
    int topPos = 0;

    for (int i = 0; i < manager.total(); i++) {
        total = total + students[i].getGpa();
        if (students[i].getGpa() > top) {
            top = students[i].getGpa();
            topPos = i;
        }
    }

    cout << "Total Students: " << manager.total() << endl;
    cout << "Average GPA: " << (total / manager.total()) << endl;
    cout << "Top Student: " << students[topPos].getName() << endl;
    cout << "Top GPA: " << top << endl;
}

void showProfessorSummary(const ProfessorManager& manager) {
    cout << endl;
    cout << "Professor Summary" << endl;

    if (manager.total() == 0) {
        cout << "No professors added yet." << endl;
        return;
    }

    const Professor* professors = manager.list();
    double total = 0.0;
    double top = professors[0].getSalary();
    int topPos = 0;

    for (int i = 0; i < manager.total(); i++) {
        total = total + professors[i].getSalary();
        if (professors[i].getSalary() > top) {
            top = professors[i].getSalary();
            topPos = i;
        }
    }

    cout << "Total Professors: " << manager.total() << endl;
    cout << "Average Salary: " << (total / manager.total()) << endl;
    cout << "Top Professor: " << professors[topPos].getName() << endl;
    cout << "Top Salary: " << top << endl;
}

void displayMenu() {
    cout << endl;
    cout << "Menu" << endl;
    cout << "1 Add Student" << endl;
    cout << "2 Display Students" << endl;
    cout << "3 Search Student" << endl;
    cout << "4 Delete Student" << endl;
    cout << "5 Add Professor" << endl;
    cout << "6 Display Professors" << endl;
    cout << "7 Search Professor" << endl;
    cout << "8 Delete Professor" << endl;
    cout << "9 Student Summary" << endl;
    cout << "10 Professor Summary" << endl;
    cout << "11 Exit" << endl;
}

int main() {
    StudentManager manager;
    ProfessorManager professorManager;

    cout << "Student Management System" << endl;

    int choice = 0;
    do {
        displayMenu();

        cout << "Enter your choice (1-11): ";
        cin >> choice;

        try {
            switch (choice) {
            case 1: {
                Student newStudent = createStudent();
                manager.add(newStudent);
                cout << "Student added successfully." << endl;
                break;
            }
            case 2:
                manager.showAll();
                break;
            case 3: {
                cout << "Enter Student ID to search: ";
                int id;
                cin >> id;
                const Student* s = manager.getById(id);

                if (s == nullptr) {
                    cout << "Student with ID " << id << " not found." << endl;
                } else {
                    const Person* p = s;
                    cout << "Student found:" << endl;
                    p->display();
                    cout << "Fee: " << p->calculateFees() << endl;
                }
                break;
            }
            case 4: {
                cout << "Enter Student ID to delete: ";
                int id;
                cin >> id;
                manager.removeById(id);
                cout << "Student deleted successfully." << endl;
                break;
            }
            case 5: {
                Professor newProfessor = createProfessor();
                professorManager.add(newProfessor);
                cout << "Professor added successfully." << endl;
                break;
            }
            case 6:
                professorManager.showAll();
                break;
            case 7: {
                cout << "Enter Professor ID to search: ";
                int id;
                cin >> id;
                const Professor* p = professorManager.getById(id);

                if (p == nullptr) {
                    cout << "Professor with ID " << id << " not found." << endl;
                } else {
                    cout << "Professor found:" << endl;
                    p->display();
                    cout << "Fee: " << p->calculateFees() << endl;
                }
                break;
            }
            case 8: {
                cout << "Enter Professor ID to delete: ";
                int id;
                cin >> id;
                professorManager.removeById(id);
                cout << "Professor deleted successfully." << endl;
                break;
            }
            case 9:
                showStudentSummary(manager);
                break;
            case 10:
                showProfessorSummary(professorManager);
                break;
            case 11:
                cout << "Exiting program. Goodbye." << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
                break;
            }
        } catch (const SimpleError& errorInfo) {
            cout << "[Error] " << errorInfo.what() << endl;
        }
    } while (choice != 11);

    return 0;
}
