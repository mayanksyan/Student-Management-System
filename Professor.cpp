#include "Professor.h"

#include <iostream>

Professor::Professor() = default;

Professor::Professor(int id,
                     const std::string& name,
                     const std::string& subject,
                     double salary,
                     const std::string& gender,
                     const std::string& email,
                     const std::string& phone,
                     const std::string& address,
                     const std::string& dateOfBirth)
    : Person(id, name, gender, email, phone, address, dateOfBirth) {
    setSubject(subject);
    setSalary(salary);
}

Professor::~Professor() = default;

std::string Professor::getSubject() const {
    return subject;
}

double Professor::getSalary() const {
    return salary;
}

void Professor::setSubject(const std::string& subject) {
    if (subject.empty()) {
        throw SimpleError("Subject cannot be empty.");
    }
    this->subject = subject;
}

void Professor::setSalary(double salary) {
    if (salary < 0.0) {
        throw SimpleError("Salary cannot be negative.");
    }
    this->salary = salary;
}

void Professor::display() const {
    std::cout << "Professor ID: " << getId() << std::endl;
    std::cout << "Professor Name: " << getName() << std::endl;
    std::cout << "Gender: " << getGender() << std::endl;
    std::cout << "Email: " << getEmail() << std::endl;
    std::cout << "Phone: " << getPhone() << std::endl;
    std::cout << "Address: " << getAddress() << std::endl;
    std::cout << "Date of Birth: " << getDateOfBirth() << std::endl;
    std::cout << "Subject: " << subject << std::endl;
    std::cout << "Monthly Salary: " << salary << std::endl;
}

double Professor::calculateFees() const {
    return salary + (salary * 0.12);
}
