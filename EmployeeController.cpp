#include "EmployeeController.h"

EmployeeController::EmployeeController(Employee* m, EmployeeView* v) {
    model = m;
    view = v;
}

void EmployeeController::setEmployeeName(string name) {
    model->set_name(name);
}

void EmployeeController::setEmployeeEmail(string email) {
    model->set_email(email);
}

void EmployeeController::setEmployeeId(int id) {
    model->set_id(id);
}

void EmployeeController::updateView() {
    view->printEmployeeDetails(*model);
}