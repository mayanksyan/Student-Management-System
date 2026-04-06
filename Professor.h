#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Person.h"

using namespace std;

class Professor : public Person {
private:
    string subject;
    double salary;

public:
    Professor();
    Professor(int id, const string& name,
              const string& subject, double salary);
    ~Professor();

    string getSubject() const;
    double getSalary() const;

    void setSubject(const string& subject);
    void setSalary(double salary);

    void display() const;
    double calculateFees() const;
};

#endif
