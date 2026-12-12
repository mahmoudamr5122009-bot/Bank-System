#include "Employee.h"
#include"FileManager.h"
#include "Admin.h"

#include <vector>

Admin::Admin(int id, string name, string password):Employee(id,name,password) {
    setSalary(5000);
}

void Admin::display() {
    cout << "Id : " << id << endl;
    cout << "Name : " << name << endl;
    cout << "Salary : " << salary << endl;
}

void Admin::addClient(Client &client) {
    FileManager::addClient(client);
}


Client *Admin::searchClient(int id) {
    vector<Client> clients= FileManager::getAllClients();
    for (int i=0; i< clients.size(); i++) {
        if (clients[i].getId()==id) {
            return &clients[i];
        }
    }
    return nullptr;
}


void Admin::listClient() {
    vector<Client> clients= FileManager::getAllClients();
    for (int i=0; i<clients.size(); i++) {
        clients[i].display();
    }
}


void Admin::editClient(int id, string name, string password, double balance) {
Client * c=searchClient(id);
    if (c!= nullptr) {
        c->setName(name);
        c->setPassword(password);
        c->setBalance(balance);
    }
}

void Admin::addEmployee(Employee&employee) {
    FileManager::addEmployee(employee);
}


Employee *Admin::searchEmployee(int id) {
    vector<Employee> employees=FileManager::getAllEmployees();
    for (int i=0; i< employees.size(); i++) {
        if (employees[i].getId()==id) {
            return employees[i];
        }
    }
    return nullptr;
}


void Admin::listEmployee() {
    vector<Employee> e=FileManager::getAllEmployees();
    for (int i=0; i<e.size(); i++) {
        e[i].display();
    }
}


void Admin::editEmployee(int id, string name, string password, double salary) {
    Employee *e=searchEmployee(id);
    if (e!=nullptr) {
        e->setName(name);
        e->setPassword(password);
        e->setSalary(salary);
    }
}
