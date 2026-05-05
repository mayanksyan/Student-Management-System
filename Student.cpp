#include "Student.h"

#include <iostream>

Student::Student() = default;

Student::Student(int id,
                 const std::string& name,
                 const std::string& branch,
                 int sem,
                 double gpa,
                 int rollNumber,
                 const std::string& gender,
                 const std::string& email,
                 const std::string& phone,
                 const std::string& address,
                 const std::string& dateOfBirth)
    : Person(id, name, gender, email, phone, address, dateOfBirth) {
    if (rollNumber > 0) {
        setRollNumber(rollNumber);
    }
    setBranch(branch);
    setSemester(sem);
    setGpa(gpa);
}

Student::~Student() = default;

int Student::getRollNumber() const {
    return rollNumber;
}

std::string Student::getBranch() const {
    return branch;
}

int Student::getSemester() const {
    return semester;
}

double Student::getGpa() const {
    return gpa;
}

void Student::setRollNumber(int rollNumber) {
    if (rollNumber <= 0) {
        throw SimpleError("Roll number must be a positive integer.");
    }
    this->rollNumber = rollNumber;
}

void Student::setBranch(const std::string& branch) {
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

void Student::updateData(const std::string& branch, int sem, double gpa) {
    setBranch(branch);
    setSemester(sem);
    setGpa(gpa);
}

void Student::display() const {
    std::cout << "Student ID: " << getId() << std::endl;
    std::cout << "Student Name: " << getName() << std::endl;
    std::cout << "Gender: " << getGender() << std::endl;
    std::cout << "Email: " << getEmail() << std::endl;
    std::cout << "Phone: " << getPhone() << std::endl;
    std::cout << "Address: " << getAddress() << std::endl;
    std::cout << "Date of Birth: " << getDateOfBirth() << std::endl;
    std::cout << "Roll Number: " << rollNumber << std::endl;
    std::cout << "Branch: " << branch << std::endl;
    std::cout << "Semester: " << semester << std::endl;
    std::cout << "GPA: " << gpa << std::endl;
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
