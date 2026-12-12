
#include "FileManager.h"
#include"Employee.h"
#include"Admin.h"
#include"Parser.h"
#include "DataSourceInterface.h"
#include "FilesHelper.h"


void FileManager::addClient(Client obj) {
    int id=FilesHelper::getLast("ClientLastId.txt");
    obj.setId(id+1);
    FilesHelper::saveClient(obj);
}


void FileManager::addEmployee(Employee obj) {
    int id=FilesHelper::getLast("EmplyeeLastId.txt");
    obj.setId(id+1);
    FilesHelper::saveEmployee("Employee.txt","EmployeeLastId",obj);
}

void FileManager:: addAdmin(Admin obj) {
    int id=FilesHelper::getLast("AdminLastId.txt");
    obj.setId(id+1);
    FilesHelper::saveEmployee("Admin.txt","AdminLastId",obj);
}



void FileManager::getAllClients() {
    FilesHelper::getClients();
}

void FileManager::getAllEmployees() {
    FilesHelper::getEmployees();
}
void FileManager::getAllAdmins() {
    FilesHelper::getAdmins();
}

void FileManager::removeAllClients() {
    FilesHelper::clearFile("Client.txt","ClientLastId");
}

void FileManager::removeAllEmployees() {
    FilesHelper::clearFile("Employee.txt","EmployeeLastId");
}
void FileManager::removeAllAdmins() {
    FilesHelper::clearFile("Admin.txt","AdminLastId");
}