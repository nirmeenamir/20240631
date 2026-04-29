#ifndef EMPLOYEE_H
#define EMPLOYEE_H

using namespace std ;
#include <string>
class Employee {

    private:
    int id;
    string name;
    string email;

    public:
    Employee(int id , string name , string email);

    void set_id(int id);
    void set_name(string name);
    void set_email(string email);

    int get_id();
    string get_name();
    string get_email();


};


#endif