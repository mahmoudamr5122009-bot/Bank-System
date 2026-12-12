#pragma once
#include"Employee.h"
#include"FileManager.h"

class Admin : public Employee{
public:
    Admin(int id,string name,string password);
    void display() override;

    void addClient(Client& client);
Client* searchClient(int id);
void listClient();
void editClient(int id, string name, string password, double balance);
    void addEmployee(Employee& employee);
    Employee* searchEmployee(int id);
    void editEmployee(int id, string name, string password, double salary);
    void listEmployee();


};


#include"Admin.cpp"
