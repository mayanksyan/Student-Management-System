#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"

class StudentManager {
private:
    static constexpr int kMaxStudents = 200;
    Student students[kMaxStudents];
    int studentCount{0};

public:
    StudentManager() = default;
    ~StudentManager() = default;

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
