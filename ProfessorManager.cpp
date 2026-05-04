#include "ProfessorManager.h"

#include <iostream>

int ProfessorManager::total() const {
    return professorCount;
}

void ProfessorManager::add(const Professor& professor) {
    if (professorCount >= kMaxProfessors) {
        throw SimpleError("Cannot add more professors. Record limit reached.");
    }

    if (findById(professor.getId()) != -1) {
        throw SimpleError("Professor ID already exists. Use a unique ID.");
    }

    professors[professorCount] = professor;
    professorCount++;
}

void ProfessorManager::showAll() const {
    if (professorCount == 0) {
        std::cout << "No professor records." << std::endl;
        return;
    }

    const int totalProfessors = professorCount;
    std::cout << "Professor Count: " << totalProfessors << std::endl;

    for (int i = 0; i < totalProfessors; ++i) {
        const Professor& professor = professors[i];
        std::cout << "Professor " << (i + 1) << std::endl;
        professor.display();
        std::cout << "Fee: " << professor.calculateFees() << std::endl;
        std::cout << std::endl;
    }
}

int ProfessorManager::findById(int id) const {
    for (int i = 0; i < professorCount; ++i) {
        if (professors[i].getId() == id) {
            return i;
        }
    }
    return -1;
}

Professor* ProfessorManager::getById(int id) {
    int index = findById(id);
    if (index == -1) {
        return nullptr;
    }
    return &professors[index];
}

const Professor* ProfessorManager::getById(int id) const {
    int index = findById(id);
    if (index == -1) {
        return nullptr;
    }
    return &professors[index];
}

const Professor* ProfessorManager::list() const {
    return professors;
}

void ProfessorManager::removeById(int id) {
    int index = findById(id);

    if (index == -1) {
        throw SimpleError("Professor not found. Cannot delete non-existing record.");
    }

    // Shift the tail left by one to close the gap.
    for (int i = index; i < professorCount - 1; ++i) {
        professors[i] = professors[i + 1];
    }

    professorCount--;
}
