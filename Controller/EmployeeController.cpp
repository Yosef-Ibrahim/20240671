#include "EmployeeController.h"

EmployeeController::EmployeeController(Employee& employee, EmployeeView& employeeView)
    : e(employee), ev(employeeView) {}

void EmployeeController::setEmployeeName(const string& name) {
    e.setName(name);
}

void EmployeeController::setEmployeeEmail(const string& email) {
    e.setEmail(email);
}

void EmployeeController::setEmployeeId(int id) {
    e.setId(id);
}

string EmployeeController::getEmployeeName() const {
    return e.getName();
}

string EmployeeController::getEmployeeEmail() const {
    return e.getEmail();
}

int EmployeeController::getEmployeeId() const {
    return e.getId();
}

void EmployeeController::view() const {
    ev.printEmployeeDetails(e);
}