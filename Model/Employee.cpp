#include "Employee.h"

Employee::Employee(int id, const string& name, const string& email)
    : id(id), name(name), email(email) {}

void Employee::setName(const string& name) {
    this->name = name;
}

void Employee::setEmail(const string& email) {
    this->email = email;
}

void Employee::setId(int id) {
    this->id = id;
}

string Employee::getName() const {
    return name;
}

string Employee::getEmail() const {
    return email;
}

int Employee::getId() const {
    return id;
}