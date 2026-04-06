#include "ProfessorManager.h"

#include <iostream>

using namespace std;

ProfessorManager::ProfessorManager() {
    count = 0;
}

ProfessorManager::~ProfessorManager() {}

int ProfessorManager::total() const {
    return count;
}

void ProfessorManager::add(const Professor& professor) {
    if (count >= MAX_PROFESSORS) {
        throw SimpleError("Cannot add more professors. Record limit reached.");
    }

    if (findById(professor.getId()) != -1) {
        throw SimpleError("Professor ID already exists. Use a unique ID.");
    }

    professors[count] = professor;
    count++;
}

void ProfessorManager::showAll() const {
    if (count == 0) {
        cout << "No professor records." << endl;
        return;
    }

    cout << "Professor Count: " << count << endl;

    for (int i = 0; i < count; i++) {
        const Person* p = &professors[i];
        cout << "Professor " << (i + 1) << endl;
        p->display();
        cout << "Fee: " << p->calculateFees() << endl;
        cout << endl;
    }
}

int ProfessorManager::findById(int id) const {
    for (int i = 0; i < count; i++) {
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

    for (int i = index; i < count - 1; i++) {
        professors[i] = professors[i + 1];
    }

    count--;
}
