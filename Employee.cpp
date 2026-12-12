#include "Employee.h"

#include "FileManager.h"


Employee::Employee(int id, string name, string password):Person(id,name,password) {
    setSalary(5000);
}

void Employee::setSalary(double salary) {
    if (!Validator::IsSalary(salary)) {
        cout<<"Invalid amount , Minimum salary is 5000 \n";
    }else {
        this->salary=salary;
    }
}


double Employee::getSalary() {
    return salary;
}


void Employee::display() {
    cout << "Id : " << id << endl;
    cout << "Name : " << name << endl;
    cout << "Salary : " << salary << endl;
}


void Employee::addClient(Client &client) {
    FileManager::addClient(client);
}


Client *Employee::searchClient(int id) {
    vector<Client>clients=FileManager::getAllClients();
    for (int i=0; i<clients.size(); i++) {
        if (clients[i].getId()==id) {
            return &clients[i];
        }
    }
    return nullptr;
}

void Employee::listClient() {
    vector<Client> c=FilesHelper::getClients();
    for (int i=0; i<c.size(); i++) {
      c[i].display();
        cout<<"------------------------------------\n";
    }
}

void Employee::editClient(int id, string name, string password, double balance) {
    Client* c=searchClient(id);
    if (c!=nullptr) {
        c->setName(name);
        c->setPassword(password);
        c->setBalance(balance);
    }
}



