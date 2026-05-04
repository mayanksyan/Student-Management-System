#include "StudentManager.h"

#include <iostream>

int StudentManager::total() const {
    return studentCount;
}

void StudentManager::add(const Student& student) {
    if (studentCount >= kMaxStudents) {
        throw SimpleError("Cannot add more students. Record limit reached.");
    }

    if (findById(student.getId()) != -1) {
        throw SimpleError("Student ID already exists. Use a unique ID.");
    }

    students[studentCount] = student;
    studentCount++;
}

void StudentManager::showAll() const {
    if (studentCount == 0) {
        std::cout << "No student records." << std::endl;
        return;
    }

    const int totalStudents = studentCount;
    std::cout << "Student Count: " << totalStudents << std::endl;

    for (int i = 0; i < totalStudents; ++i) {
        const Student& student = students[i];
        std::cout << "Student " << (i + 1) << std::endl;
        student.display();
        std::cout << "Fee: " << student.calculateFees() << std::endl;
        std::cout << std::endl;
    }
}

int StudentManager::findById(int id) const {
    for (int i = 0; i < studentCount; ++i) {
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

    // Shift the tail left by one to close the gap.
    for (int i = index; i < studentCount - 1; ++i) {
        students[i] = students[i + 1];
    }

    studentCount--;
}
