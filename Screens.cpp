#include "Screens.h"

void Screens::bankName() {
    system("cls");
    cout << "\n========================================\n";
    cout << "\t   Ismalia BANK SYSTEM\t\t\n";
    cout << "========================================\n";
}

void Screens::welcome() {
    bankName();
    cout << "\n\tWelcome to Bank System\n";
    cout << "\nPress Enter to start...";
    cin.ignore();
    cin.get();
}

void Screens::loginOptions() {
    system("cls");
    cout << "\n==============================\n";
    cout << "\tLogin As\n";
    cout << "==============================\n";
    cout << "1. Admin\n";
    cout << "2. Employee\n";
    cout << "3. Client\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
}

int Screens::loginAs() {
    int choice;
    loginOptions();
    cin >> choice;
    return choice;
}

void Screens::invalid(int c) {
    system("cls");
    cout << "\nInvalid choice (" << c << ")! Please try again.\n";
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

void Screens::logout() {
    system("cls");
    cout << "\nLogging out...\n";
    Sleep(1000);
}
void Screens::loginScreen(int c) {
    int id;
    string password;

    system("cls");
    cout << "\n==============================\n";
    cout << "\tLogin Screen\n";
    cout << "==============================\n";
    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Password: ";
    cin >> password;

    if (c == 1) { // Admin
        Admin* admin = AdminManager::login(id, password);
        if (admin != nullptr) {
            while (AdminManager::AdminOptions(admin));
        } else {
            cout << "\nWrong ID or Password!\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
    }
    else if (c == 2) { // Employee
        Employee* emp = EmployeeManager::login(id, password);
        if (emp != nullptr) {
            while (EmployeeManager::employeeOptions(emp));
        } else {
            cout << "\nWrong ID or Password!\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
    }
    else if (c == 3) { // Client
        Client* client = ClientManger::login(id, password);
        if (client != nullptr) {
            while (ClientManger::clientOptions(client));
        } else {
            cout << "\nWrong ID or Password!\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
    }
}
void Screens::runApp() {
    welcome();
    while (true) {
        int choice = loginAs();
        if (choice == 1 || choice == 2 || choice == 3) {
            loginScreen(choice);
        } 
        else if (choice == 4) {
            system("cls");
            cout << "\nThank you for using our system. Goodbye!\n";
            break;
        } 
        else {
            invalid(choice);
        }
    }
}