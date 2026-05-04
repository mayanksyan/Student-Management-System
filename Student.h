#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

class Student : public Person {
private:
    int rollNumber{0};
    std::string branch{"Undeclared"};
    int semester{1};
    double gpa{0.0};

public:
    Student();
    Student(int id,
            const std::string& name,
            const std::string& branch,
            int sem,
            double gpa,
            int rollNumber = 0,
            const std::string& gender = "Unknown",
            const std::string& email = "Unknown",
            const std::string& phone = "Unknown",
            const std::string& address = "Unknown",
            const std::string& dateOfBirth = "Unknown");
    ~Student();

    int getRollNumber() const;
    std::string getBranch() const;
    int getSemester() const;
    double getGpa() const;

    void setRollNumber(int rollNumber);
    void setBranch(const std::string& branch);
    void setSemester(int sem);
    void setGpa(double gpa);

    void updateData(const std::string& branch, int sem, double gpa);

    void display() const;
    double calculateFees() const;
};

#endif
