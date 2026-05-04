#include <iostream>
#include <string>

#include "Person.h"
#include "Professor.h"
#include "ProfessorManager.h"
#include "StudentManager.h"

static std::string readLine(const std::string& prompt) {
    std::cout << prompt;
    std::string value;
    // Use ws to consume leftover newlines before reading a full line.
    std::getline(std::cin >> std::ws, value);
    return value;
}

static void printHeader(const std::string& title) {
    std::cout << std::endl;
    std::cout << "=== " << title << " ===" << std::endl;
}

Student createStudent() {
    std::cout << "Enter Student ID (positive): ";
    int id;
    std::cin >> id;

    std::string name = readLine("Enter Student Name (full): ");
    std::string gender = readLine("Enter Gender (e.g., Male/Female/Other): ");
    std::string email = readLine("Enter Email (e.g., name@example.com): ");
    std::string phone = readLine("Enter Phone (digits): ");
    std::string address = readLine("Enter Address (street, city): ");
    std::string dateOfBirth = readLine("Enter Date of Birth (DD-MM-YYYY): ");

    std::cout << "Enter Roll Number (positive): ";
    int rollNumber;
    std::cin >> rollNumber;

    std::string branch = readLine("Enter Branch (e.g., CSE): ");

    std::cout << "Enter Semester (1-8): ";
    int semester;
    std::cin >> semester;

    std::cout << "Enter GPA (0.0-10.0): ";
    double gpa;
    std::cin >> gpa;

    return Student(id, name, branch, semester, gpa, rollNumber, gender, email, phone, address, dateOfBirth);
}

Professor createProfessor() {
    std::cout << "Enter Professor ID (positive): ";
    int id;
    std::cin >> id;

    std::string name = readLine("Enter Professor Name (full): ");
    std::string gender = readLine("Enter Gender (e.g., Male/Female/Other): ");
    std::string email = readLine("Enter Email (e.g., name@example.com): ");
    std::string phone = readLine("Enter Phone (digits): ");
    std::string address = readLine("Enter Address (street, city): ");
    std::string dateOfBirth = readLine("Enter Date of Birth (DD-MM-YYYY): ");
    std::string subject = readLine("Enter Subject (e.g., Math): ");

    std::cout << "Enter Salary (>= 0): ";
    double salary;
    std::cin >> salary;

    return Professor(id, name, subject, salary, gender, email, phone, address, dateOfBirth);
}

void showStudentSummary(const StudentManager& manager) {
    printHeader("Student Summary");

    const int totalStudents = manager.total();
    if (totalStudents == 0) {
        std::cout << "No students added yet." << std::endl;
        return;
    }

    const Student* students = manager.list();
    double totalGpa = 0.0;
    double topGpa = students[0].getGpa();
    int topIndex = 0;

    for (int i = 0; i < totalStudents; ++i) {
        totalGpa += students[i].getGpa();
        if (students[i].getGpa() > topGpa) {
            topGpa = students[i].getGpa();
            topIndex = i;
        }
    }

    std::cout << "Total Students: " << totalStudents << std::endl;
    std::cout << "Average GPA: " << (totalGpa / totalStudents) << std::endl;
    std::cout << "Top Student: " << students[topIndex].getName() << std::endl;
    std::cout << "Top GPA: " << topGpa << std::endl;
}

void showProfessorSummary(const ProfessorManager& manager) {
    printHeader("Professor Summary");

    const int totalProfessors = manager.total();
    if (totalProfessors == 0) {
        std::cout << "No professors added yet." << std::endl;
        return;
    }

    const Professor* professors = manager.list();
    double totalSalary = 0.0;

    for (int i = 0; i < totalProfessors; ++i) {
        totalSalary += professors[i].getSalary();
    }

    std::cout << "Total Professors: " << totalProfessors << std::endl;
    std::cout << "Average Salary: " << (totalSalary / totalProfessors) << std::endl;
}

void displayMenu(int studentCount, int professorCount) {
    printHeader("Menu");
    std::cout << "Students: " << studentCount << " | Professors: " << professorCount << std::endl;
    std::cout << "1  Add Student" << std::endl;
    std::cout << "2  List Students" << std::endl;
    std::cout << "3  Find Student" << std::endl;
    std::cout << "4  Remove Student" << std::endl;
    std::cout << "5  Add Professor" << std::endl;
    std::cout << "6  List Professors" << std::endl;
    std::cout << "7  Find Professor" << std::endl;
    std::cout << "8  Remove Professor" << std::endl;
    std::cout << "9  Student Summary" << std::endl;
    std::cout << "10 Professor Summary" << std::endl;
    std::cout << "11 Exit" << std::endl;
}

int main() {
    StudentManager studentManager;
    ProfessorManager professorManager;

    printHeader("Student Management System");

    int choice = 0;
    do {
        displayMenu(studentManager.total(), professorManager.total());

        std::cout << "Enter your choice (1-11): ";
        std::cin >> choice;

        try {
            switch (choice) {
            case 1: {
                Student newStudent = createStudent();
                studentManager.add(newStudent);
                std::cout << "Student added successfully." << std::endl;
                break;
            }
            case 2:
                studentManager.showAll();
                break;
            case 3: {
                std::cout << "Enter Student ID to find (positive): ";
                int id;
                std::cin >> id;
                const Student* student = studentManager.getById(id);

                if (student == nullptr) {
                    std::cout << "Student with ID " << id << " not found." << std::endl;
                } else {
                    std::cout << "Student found:" << std::endl;
                    student->display();
                    std::cout << "Fee: " << student->calculateFees() << std::endl;
                }
                break;
            }
            case 4: {
                std::cout << "Enter Student ID to remove (positive): ";
                int id;
                std::cin >> id;
                studentManager.removeById(id);
                std::cout << "Student deleted successfully." << std::endl;
                break;
            }
            case 5: {
                Professor newProfessor = createProfessor();
                professorManager.add(newProfessor);
                std::cout << "Professor added successfully." << std::endl;
                break;
            }
            case 6:
                professorManager.showAll();
                break;
            case 7: {
                std::cout << "Enter Professor ID to find (positive): ";
                int id;
                std::cin >> id;
                const Professor* professor = professorManager.getById(id);

                if (professor == nullptr) {
                    std::cout << "Professor with ID " << id << " not found." << std::endl;
                } else {
                    std::cout << "Professor found:" << std::endl;
                    professor->display();
                    std::cout << "Fee: " << professor->calculateFees() << std::endl;
                }
                break;
            }
            case 8: {
                std::cout << "Enter Professor ID to remove (positive): ";
                int id;
                std::cin >> id;
                professorManager.removeById(id);
                std::cout << "Professor deleted successfully." << std::endl;
                break;
            }
            case 9:
                showStudentSummary(studentManager);
                break;
            case 10:
                showProfessorSummary(professorManager);
                break;
            case 11:
                std::cout << "Exiting program. Goodbye." << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Try again." << std::endl;
                break;
            }
        } catch (const SimpleError& errorInfo) {
            std::cout << "[Error] " << errorInfo.what() << std::endl;
        }
    } while (choice != 11);

    return 0;
}
