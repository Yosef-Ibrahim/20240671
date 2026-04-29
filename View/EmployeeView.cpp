#include "EmployeeView.h"
#include <iostream>

void EmployeeView::printEmployeeDetails(const Employee& employee) const {
    cout << "Employee Details : " << "\n";
    cout << "ID : " << employee.getId() << "\n";
    cout << "Name : " << employee.getName() << "\n";
    cout << "Email : " << employee.getEmail() << "\n";
}