

#include "EmployeeManager.h"


void EmployeeManager::printEmployeeMenu() {
    system("cls");
    cout << "\n==============================\n";
    cout << "\tEmployee Menu\n";
    cout << "==============================\n";
    cout << "1. Add New Client\n";
    cout << "2. List All Clients\n";
    cout << "3. Search For Client\n";
    cout << "4. Edit Client Info\n";
    cout << "5. Update Password\n";
    cout << "6. Logout\n";
    cout << "Choose an option: ";
}

void EmployeeManager::newClient(Employee *employee) {
    int id;
    string name, password;
    double balance;

    system("cls");
    cout << "\n==============================\n";
    cout << "\tAdd New Client\n";
    cout << "==============================\n";

    cout << "Enter Client ID: ";
    cin >> id;

    cout << "Enter Client Name: ";
    cin >> name;

    cout << "Enter Client Password: ";
    cin >> password;

    cout << "Enter Initial Balance: ";
    cin >> balance;


    Client client(id, name, password);
client.setBalance(balance);

    FileManager::addClient(client);

    cout << "\nClient added successfully!\n";
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

void EmployeeManager::listAllClients(Employee *employee) {
    system("cls");
    cout << "\n==============================\n";
    cout << "\tAll Clients List\n";
    cout << "==============================\n";

    // جلب جميع العملاء من الملفات باستخدام الـ FileManager
    vector<Client> clients = FileManager::getAllClients();

    if (clients.empty()) {
        cout << "No clients found in the system!\n";
    } else {
        for (int i = 0; i < clients.size(); i++) {
            cout << "Client " << (i + 1) << ":\n";
            clients[i].display(); // دالة عرض بيانات العميل الموجودة في كلاس Client
            cout << "----------------------------------\n";
        }
    }

    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}


void EmployeeManager::searchForClient(Employee *employee) {
    int id;
    system("cls");
    cout << "\n==============================\n";
    cout << "\tSearch For Client\n";
    cout << "==============================\n";

    cout << "Enter Client ID to search: ";
    cin >> id;

    vector<Client> clients = FileManager::getAllClients();
    bool found = false;

    for (int i = 0; i < clients.size(); i++) {
        if (clients[i].getId() == id) {
            cout << "\nClient Found:\n";
            clients[i].display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nClient with ID " << id << " not found!\n";
    }

    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}


void EmployeeManager::editClientInfo(Employee *employee) {
    int id;
    system("cls");
    cout << "\n==============================\n";
    cout << "\tEdit Client Info\n";
    cout << "==============================\n";

    cout << "Enter Client ID to edit: ";
    cin >> id;


    vector<Client> clients = FileManager::getAllClients();
    bool found = false;

    for (int i = 0; i < clients.size(); i++) {
        if (clients[i].getId() == id) {
            string name, password;
            double balance;

            cout << "\nClient found! Enter new details:\n";

            cout << "Enter new Name: ";
            cin >> name;

            cout << "Enter new Password: ";
            cin >> password;

            cout << "Enter new Balance: ";
            cin >> balance;


            clients[i].setName(name);
            clients[i].setPassword(password);
            clients[i].setBalance(balance);
            found = true;
            cout << "\nClient updated successfully!\n";
            break;
        }
    }

    if (!found) {
        cout << "\nClient with ID " << id << " not found!\n";
    }

    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}


Employee *EmployeeManager::login(int id, string password) {
    vector<Employee> employees = FileManager::getAllEmployees();

    for (int i = 0; i < employees.size(); i++) {
        if (employees[i].getId() == id && employees[i].getPassword() == password) {
            return &employees[i];
        }
    }

    return nullptr;
}

bool EmployeeManager::employeeOptions(Employee *employee) {
    int choice;

    printEmployeeMenu();
    cin >> choice;

    switch (choice) {
        case 1:
            newClient(employee);
            return true;

        case 2:
            listAllClients(employee);
            return true;

        case 3:
            searchForClient(employee);
            return true;

        case 4:
            editClientInfo(employee);
            return true;

        case 5:
            system("cls");
            cout << "\nFeature coming soon!\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;

        case 6:
            return false;

        default:
            cout << "\nInvalid choice! Please try again.\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
    }
}

