#pragma once
#include <string>
#include "Client.h"
#include "Employee.h"
using namespace std;
class Employee;
class Admin;
class FilesHelper {
public:
    static void saveLast(string fileName, int id);
    static int getLast(string fileName);
    static void saveClient(Client c);
    static void saveEmployee(string fileName, string lastIdFile, Employee e);
    static void getClients();
    static void getEmployees();
    static void getAdmins();
    static void clearFile(string fileName, string lastIdFile);
};


#include"FilesHelper.cpp"
