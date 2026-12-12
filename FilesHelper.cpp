

#include "FilesHelper.h"
#include"Employee.h"
#include"Admin.h"
#include <fstream>
#include <vector>

#include "Parser.h"


void FilesHelper::saveLast(string fileName, int id) {
    ofstream file(fileName,ios::out);
    if (file.is_open()) {
        file<<id;
        file.close();
    }
}


int FilesHelper::getLast(string fileName) {
    ifstream file(fileName);
    if (file.is_open()) {
        int id=0;
        file>>id;
        file.close();
        return id;
    }
return 0;
}


void FilesHelper::saveClient(Client c) {
    ofstream file("Client.txt" , ios::app);
    if (file.is_open()) {
        file << c.getId() << "," << c.getName() << "," << c.getPassword()<<","<<c.getBalance() ;
       file.close();
    }
}

void FilesHelper::saveEmployee(string fileName, string lastIdFile, Employee e) {
    ofstream file("Employee.txt",ios::app) ;
    if (file.is_open()) {
        file<<e.getId()<<","<<e.getName()<<","<<e.getPassword()<<","<<e.getSalary();
        file.close();
    }
}


void FilesHelper::getClients() {
    vector<Client>v;
    ifstream file("Client.txt");
    if (file.is_open()) {
        string line;
      while(getline(file,line)) {
          vector<string> data= Parser::split(line);
          Client c(stoi(data[0]),data[1],data[2]);
          c.setBalance(stod(data[3]));
          v.push_back(c);
      }
        file.close();
    }
}

void FilesHelper::getEmployees() {
    vector<Employee>v;
    ifstream file("Employee.txt");
    string line;
    while (getline(file,line)) {
        vector<string>data=Parser::split(line);
        Employee emp(stoi(data[0]),data[1],data[2]);
        emp.setSalary(stod(data[3]));
        v.push_back(emp);
    }
    file.close();

}

void FilesHelper::getAdmins() {
    vector<Admin>v;
    ifstream file("Admin.txt");
    string line;
    while (getline(file,line)) {
        vector<string> data=Parser::split(line);
        Admin a(stoi(data[0]),data[1],data[2]);
        a.setSalary(stod(data[3]));
        v.push_back(a);
    }
    file.close();
}


void FilesHelper::clearFile(string fileName, string lastIdFile) {
    ofstream file(fileName);
    if (file.is_open()) {
        file.close();
    }
   ofstream lastFile(lastIdFile) ;
    if (lastFile.is_open()) {
        lastFile<<0;
        lastFile.close();
    }
}
