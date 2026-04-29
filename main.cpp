#include "EmployeeController.h"


int main() {
    Employee emp(1, "Nermeen", "nermeen@mail.com");
    EmployeeView view;
    EmployeeController controller(&emp, &view);

    controller.updateView();

    cout << "\n--- After Update ---\n";

    controller.setEmployeeName("Ahmed");
    controller.setEmployeeEmail("ahmed@mail.com");

    controller.updateView();

    return 0;
}