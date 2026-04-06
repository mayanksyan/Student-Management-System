#ifndef PERSON_H
#define PERSON_H

#include <string>

using namespace std;

class SimpleError {
private:
    string msg;

public:
    SimpleError() {
        msg = "Invalid data.";
    }

    SimpleError(const string& text) {
        msg = text;
    }

    const char* what() const {
        return msg.c_str();
    }
};

class Person {
protected:
    int id;
    string name;

public:
    Person() {
        id = 0;
        name = "Unknown";
    }

    Person(int id, const string& name) {
        setId(id);
        setName(name);
    }

    virtual ~Person() {}

    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    void setId(int id) {
        if (id <= 0) {
            throw SimpleError("ID must be a positive integer.");
        }
        this->id = id;
    }

    void setName(const string& name) {
        if (name.empty()) {
            throw SimpleError("Name cannot be empty.");
        }
        this->name = name;
    }

    virtual void display() const = 0;
    virtual double calculateFees() const = 0;
};

#endif
