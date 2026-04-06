#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"

using namespace std;

const int MAX_STUDENTS = 200;

class StudentManager {
private:
    Student students[MAX_STUDENTS];
    int count;

public:
    StudentManager();
    ~StudentManager();

    int total() const;

    void add(const Student& student);
    void showAll() const;

    int findById(int id) const;

    Student* getById(int id);
    const Student* getById(int id) const;

    const Student* list() const;

    void removeById(int id);
};

#endif
