#include "Student.h"

#include <iostream>

using namespace std;

Student::Student() {
    branch = "Undeclared";
    semester = 1;
    gpa = 0.0;
}

Student::Student(int id, const string& name, const string& branch, int sem, double gpa)
{
    setId(id);
    setName(name);
    this->branch = "Undeclared";
    semester = 1;
    this->gpa = 0.0;
    setBranch(branch);
    setSemester(sem);
    setGpa(gpa);
}

Student::~Student() {}

string Student::getBranch() const {
    return branch;
}

int Student::getSemester() const {
    return semester;
}

double Student::getGpa() const {
    return gpa;
}

void Student::setBranch(const string& branch) {
    if (branch.empty()) {
        throw SimpleError("Branch cannot be empty.");
    }
    this->branch = branch;
}

void Student::setSemester(int sem) {
    if (sem < 1 || sem > 8) {
        throw SimpleError("Semester must be between 1 and 8.");
    }
    semester = sem;
}

void Student::setGpa(double gpa) {
    if (gpa < 0.0 || gpa > 10.0) {
        throw SimpleError("GPA must be between 0.0 and 10.0.");
    }
    this->gpa = gpa;
}

void Student::updateData(const string& branch, int sem, double gpa) {
    setBranch(branch);
    setSemester(sem);
    setGpa(gpa);
}

void Student::display() const {
    cout << "Student ID: " << id << endl;
    cout << "Student Name: " << name << endl;
    cout << "Branch: " << branch << endl;
    cout << "Semester: " << semester << endl;
    cout << "GPA: " << gpa << endl;
}

double Student::calculateFees() const {
    double fee = 50000.0 + (semester * 1500.0);
    double discount = 0.0;

    if (gpa >= 9.0) {
        discount = 0.20;
    } else if (gpa >= 8.0) {
        discount = 0.10;
    } else if (gpa >= 7.0) {
        discount = 0.05;
    }

    return fee - (fee * discount);
}
