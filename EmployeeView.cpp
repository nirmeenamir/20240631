#include "EmployeeView.h"

void EmployeeView::printEmployeeDetails(Employee emp) {
    cout << "ID: " << emp.get_id() << endl;
    cout << "Name: " << emp.get_name() << endl;
    cout << "Email: " << emp.get_email() << endl;
}
