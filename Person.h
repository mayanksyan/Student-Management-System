#ifndef PERSON_H
#define PERSON_H

#include <string>

// Lightweight error type for basic validation failures.
class SimpleError {
private:
    std::string msg;

public:
    SimpleError() : msg("Invalid data.") {}
    explicit SimpleError(const std::string& text) : msg(text) {}

    const char* what() const noexcept { return msg.c_str(); }
};

// Abstract base class for common person data and behavior.
class Person {
private:
    int id{0};
    std::string name{"Unknown"};
    std::string gender{"Unknown"};
    std::string dateOfBirth{"Unknown"};
    std::string email{"Unknown"};
    std::string phone{"Unknown"};
    std::string address{"Unknown"};

public:
    Person() = default;

    Person(int id,
           const std::string& name,
           const std::string& gender = "Unknown",
           const std::string& email = "Unknown",
           const std::string& phone = "Unknown",
           const std::string& address = "Unknown",
           const std::string& dateOfBirth = "Unknown") {
        setId(id);
        setName(name);
        setGender(gender);
        setEmail(email);
        setPhone(phone);
        setAddress(address);
        setDateOfBirth(dateOfBirth);
    }

    virtual ~Person() = default;

    int getId() const { return id; }

    const std::string& getName() const { return name; }
    const std::string& getGender() const { return gender; }
    const std::string& getEmail() const { return email; }
    const std::string& getPhone() const { return phone; }
    const std::string& getAddress() const { return address; }
    const std::string& getDateOfBirth() const { return dateOfBirth; }

    void setId(int id) {
        if (id <= 0) {
            throw SimpleError("ID must be a positive integer.");
        }
        this->id = id;
    }

    void setName(const std::string& name) {
        if (name.empty()) {
            throw SimpleError("Name cannot be empty.");
        }
        this->name = name;
    }

    void setGender(const std::string& gender) {
        if (gender.empty()) {
            throw SimpleError("Gender cannot be empty.");
        }
        this->gender = gender;
    }

    void setEmail(const std::string& email) {
        if (email.empty()) {
            throw SimpleError("Email cannot be empty.");
        }
        this->email = email;
    }

    void setPhone(const std::string& phone) {
        if (phone.empty()) {
            throw SimpleError("Phone cannot be empty.");
        }
        this->phone = phone;
    }

    void setAddress(const std::string& address) {
        if (address.empty()) {
            throw SimpleError("Address cannot be empty.");
        }
        this->address = address;
    }

    void setDateOfBirth(const std::string& dateOfBirth) {
        if (dateOfBirth.empty()) {
            throw SimpleError("Date of birth cannot be empty.");
        }
        this->dateOfBirth = dateOfBirth;
    }


    virtual void display() const = 0;
    virtual double calculateFees() const = 0;
};

#endif
