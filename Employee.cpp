#include "Employee.h"

Employee::Employee(int id ,string name ,string email){

    this->id= id;
    this->name=name;
    this->email=email;
}

void Employee::set_id(int id)
{
    this->id=id;
}

void Employee::set_name(string name)
{
    this->name=name;
}

void Employee::set_email(string email)
{
    this->email=email;
}

int Employee::get_id()
{
    return id;
}

string Employee::get_name()
{
    return name;
}

string Employee::get_email()
{
    return email;
}
