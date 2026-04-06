#ifndef PROFESSOR_MANAGER_H
#define PROFESSOR_MANAGER_H

#include "Professor.h"

using namespace std;

const int MAX_PROFESSORS = 100;

class ProfessorManager {
private:
    Professor professors[MAX_PROFESSORS];
    int count;

public:
    ProfessorManager();
    ~ProfessorManager();

    int total() const;

    void add(const Professor& professor);
    void showAll() const;

    int findById(int id) const;

    Professor* getById(int id);
    const Professor* getById(int id) const;

    const Professor* list() const;

    void removeById(int id);
};

#endif
