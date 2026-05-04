#ifndef PROFESSOR_MANAGER_H
#define PROFESSOR_MANAGER_H

#include "Professor.h"

class ProfessorManager {
private:
    static constexpr int kMaxProfessors = 100;
    Professor professors[kMaxProfessors];
    int professorCount{0};

public:
    ProfessorManager() = default;
    ~ProfessorManager() = default;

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
