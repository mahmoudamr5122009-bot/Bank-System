

#include "AdminManager.h"


void AdminManager::printEmployeeMenu() {
    system("cls");
    cout << "\n==============================\n";
    cout << "\tAdmin Menu\n";
    cout << "==============================\n";
    cout << "1. Add New Employee\n";
    cout << "2.  List All Employees\n";
    cout << "3. Search For Employee\n";
    cout << "4. Edit Employee Info\n";
    cout << "5. Logout\n";
    cout << "Enter your choice: ";
}


Admin *AdminManager::login(int id, string password) {
    vector<Admin> admins = FileManager::getAllAdmins();

    for (int i = 0; i < admins.size(); i++) {
        if (admins[i].getId() == id && admins[i].getPassword() == password) {
            return &admins[i];
        }
    }
    return nullptr;
}

bool AdminManager::AdminOptions(Admin *admin) {
    int choice;

    printEmployeeMenu();
    cin >> choice;

    switch (choice) {

        case 1: {
            int id;
            string name, password;
            double salary;

            system("cls");
            cout << "\n==============================\n";
            cout << "\tAdd New Employee\n";
            cout << "==============================\n";

            cout << "Enter Employee ID: ";
            cin >> id;
            cout << "Enter Employee Name: ";
            cin >> name;
            cout << "Enter Employee Password: ";
            cin >> password;
            cout << "Enter Employee Salary: ";
            cin >> salary;


            Employee newEmp(id, name, password);
            newEmp.setSalary(salary);

            admin->addEmployee(newEmp);

            cout << "\nEmployee added successfully!\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }

        case 2: {
            system("cls");
            cout << "\n==============================\n";
            cout << "\tList All Employees\n";
            cout << "==============================\n";


            vector<Employee> employees = FileManager::getAllEmployees();
            for (int i = 0; i < employees.size(); i++) {
                employees[i].display();
                cout << "------------------------\n";
            }

            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }

        case 3: {
            int id;
            system("cls");
            cout << "\n==============================\n";
            cout << "\tSearch For Employee\n";
            cout << "==============================\n";

            cout << "Enter Employee ID to search: ";
            cin >> id;

            Employee* e = admin->searchEmployee(id);
            if (e != nullptr) {
                cout << "\nEmployee Found:\n";
                e->display();
            } else {
                cout << "\nEmployee not found!\n";
            }

            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }

        case 4: {
            int id;
            string name, password;
            double salary;

            system("cls");
            cout << "\n==============================\n";
            cout << "\tEdit Employee Info\n";
            cout << "==============================\n";

            cout << "Enter Employee ID to edit: ";
            cin >> id;
            cout << "Enter New Name: ";
            cin >> name;
            cout << "Enter New Password: ";
            cin >> password;
            cout << "Enter New Salary: ";
            cin >> salary;

            
            admin->editEmployee(id, name, password, salary);

            cout << "\nEmployee updated successfully!\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }
        case 5:
            return false;

        default:
            cout << "\nInvalid choice! Please try again.\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
    }
}
