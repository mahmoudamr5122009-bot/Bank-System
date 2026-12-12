#pragma once
#include<iostream>
#include <string>
#include "Client.h"

#include <vector>
using namespace std;
class Client;
class Employee;
class Admin;

class Parser {
public:
    static vector<string> split(string line);
    static Client parseToClient(string line);
    static Employee parseToEmployee(string line);
    static  Admin parseToAdmin(string line);
};


#include"Parser.cpp"
