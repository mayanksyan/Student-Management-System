#include "StudentManager.h"

#include <iostream>
#include "Person.h"

using namespace std;

StudentManager::StudentManager() {
    count = 0;
}

StudentManager::~StudentManager() {}

int StudentManager::total() const {
    return count;
}

void StudentManager::add(const Student& student) {
    if (count >= MAX_STUDENTS) {
        throw SimpleError("Cannot add more students. Record limit reached.");
    }

    if (findById(student.getId()) != -1) {
        throw SimpleError("Student ID already exists. Use a unique ID.");
    }

    students[count] = student;
    count++;
}

void StudentManager::showAll() const {
    if (count == 0) {
        cout << "No student records." << endl;
        return;
    }

    cout << "Student Count: " << count << endl;

    for (int i = 0; i < count; i++) {
        const Person* p = &students[i];
        cout << "Student " << (i + 1) << endl;
        p->display();
        cout << "Fee: " << p->calculateFees() << endl;
        cout << endl;
    }
}

int StudentManager::findById(int id) const {
    for (int i = 0; i < count; i++) {
        if (students[i].getId() == id) {
            return i;
        }
    }
    return -1;
}

Student* StudentManager::getById(int id) {
    int index = findById(id);
    if (index == -1) {
        return nullptr;
    }
    return &students[index];
}

const Student* StudentManager::getById(int id) const {
    int index = findById(id);
    if (index == -1) {
        return nullptr;
    }
    return &students[index];
}

const Student* StudentManager::list() const {
    return students;
}

void StudentManager::removeById(int id) {
    int index = findById(id);

    if (index == -1) {
        throw SimpleError("Student not found. Cannot delete non-existing record.");
    }

    for (int i = index; i < count - 1; i++) {
        students[i] = students[i + 1];
    }

    count--;
}
