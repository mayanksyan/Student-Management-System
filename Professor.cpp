#include "Professor.h"

#include <iostream>

using namespace std;

Professor::Professor() {
    subject = "Unassigned";
    salary = 0.0;
}

Professor::Professor(int id, const string& name, const string& subject, double salary)
{
    setId(id);
    setName(name);
    this->subject = "Unassigned";
    this->salary = 0.0;
    setSubject(subject);
    setSalary(salary);
}

Professor::~Professor() {}

string Professor::getSubject() const {
    return subject;
}

double Professor::getSalary() const {
    return salary;
}

void Professor::setSubject(const string& subject) {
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
    cout << "Professor ID: " << id << endl;
    cout << "Professor Name: " << name << endl;
    cout << "Subject: " << subject << endl;
    cout << "Monthly Salary: " << salary << endl;
}

double Professor::calculateFees() const {
    return salary + (salary * 0.12);
}
