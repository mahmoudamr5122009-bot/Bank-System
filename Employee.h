#pragma once
#include "Person.h"
#include "Client.h"
#include "FileManager.h"
class Employee : public Person {
protected:
    double salary;

public:
    Employee(int id,string name,string password);
void setSalary(double salary);
    double getSalary();
    void display() override;
    void addClient(Client& client);
    Client* searchClient(int id);

    void listClient();
    void editClient(int id, string name,string password,double balance);

};


#include"Employee.cpp"
