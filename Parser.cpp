
#include <sstream>
#include "Parser.h"
#include"Admin.h"
#include "Employee.h"

vector<string> Parser::split(string line) {
    vector<string> Data;
    stringstream ss(line);
    string item;
    while (getline(ss, item, ',')) {
        Data.push_back(item);
    }
    return Data ;
}


Client Parser::parseToClient(string line) {
  vector<string>Data=split(line);
     Client c(stoi(Data[0]),Data[1],Data[2]);
    c.setBalance(stod(Data[3]));
    return c;
}


Employee Parser::parseToEmployee(string line) {
    vector<string> Data=split(line);
    Employee emp(stoi(Data[0]),Data[1],Data[2]);
    emp.setSalary(stod(Data[3]));
    return emp;
}


Admin Parser::parseToAdmin(string line) {
    vector<string> Data=split(line);
   Admin a(stoi(Data[0]),Data[1],Data[2]);
    a.setSalary(stod(Data[3]));

    return a;
}

