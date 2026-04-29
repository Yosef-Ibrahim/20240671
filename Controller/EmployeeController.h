#pragma once
#include "../Model/Employee.h"
#include "../View/EmployeeView.h"

class EmployeeController {
private:
    Employee& e;
    EmployeeView& ev;

public:
    EmployeeController(Employee& employee, EmployeeView& employeeView);
    void setEmployeeName(const string& name);
    void setEmployeeEmail(const string& email);
    void setEmployeeId(int id);
    string getEmployeeName() const;
    string getEmployeeEmail() const;
    int getEmployeeId() const;
    void view() const;
};