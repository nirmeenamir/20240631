

#include "Employee.h"
#include "EmployeeView.h"

class EmployeeController {
private:
    Employee* model;
    EmployeeView* view;

public:
    EmployeeController(Employee* m, EmployeeView* v);

    void setEmployeeName(string name);
    void setEmployeeEmail(string email);
    void setEmployeeId(int id);

    void updateView();
};
