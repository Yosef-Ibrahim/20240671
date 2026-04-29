#include <iostream>
#include "Model/Employee.h"
#include "View/EmployeeView.h"
#include "Controller/EmployeeController.h"

int main() {
    Employee model(2, "youssef ibrahim", "youssefibrahimelisely@gmail.com");

    EmployeeView view;

    EmployeeController controller(model, view); 

    cout << "--- Employee Profile ---\n";
    controller.view();

    return 0;
}