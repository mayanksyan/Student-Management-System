#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Person.h"

class Professor : public Person {
private:
    std::string subject{"Unassigned"};
    double salary{0.0};

public:
    Professor();
    Professor(int id,
              const std::string& name,
              const std::string& subject,
              double salary,
              const std::string& gender = "Unknown",
              const std::string& email = "Unknown",
              const std::string& phone = "Unknown",
              const std::string& address = "Unknown",
              const std::string& dateOfBirth = "Unknown");
    ~Professor();

    std::string getSubject() const;
    double getSalary() const;

    void setSubject(const std::string& subject);
    void setSalary(double salary);

    void display() const;
    double calculateFees() const;
};

#endif
