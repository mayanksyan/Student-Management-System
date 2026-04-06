#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

using namespace std;

class Student : public Person {
private:
    string branch;
    int semester;
    double gpa;

public:
    Student();
    Student(int id, const string& name, const string& branch,
        int sem, double gpa);
    ~Student();

    string getBranch() const;
    int getSemester() const;
    double getGpa() const;

    void setBranch(const string& branch);
    void setSemester(int sem);
    void setGpa(double gpa);

    void updateData(const string& branch, int sem, double gpa);

    void display() const;
    double calculateFees() const;
};

#endif
