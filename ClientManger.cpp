

#include "ClientManger.h"

#include <vector>

#include "FilesHelper.h"


template<class T>
void ClientManger<T>::printClientMenu() {
    system("cls");
    cout << "\n==============================\n";
    cout << "\tClient Menu\n";
    cout << "==============================\n";
    cout << "1. Display My Info\n";
    cout << "2. Check Balance\n";
    cout << "3. Deposit\n";
    cout << "4. Withdraw\n";
    cout << "5. Transfer To Another Client\n";
    cout << "6. Update Password\n";
    cout << "7. Logout\n";
    cout << "Choose an option: ";
}

template<class T>
void ClientManger<T>::updatePassword(Person *person) {
    string newPassword;
    cout<<"Enter New Password: ";
    cin>>newPassword;

    Person->setPassword(newPassword);
    cout << "Password updated successfully!\n";

}


template<class T>
Client *ClientManger<T>::login(int id, string password) {
    vector<Client> clients=FilesHelper::getClients();
    for (int i=0; i<clients.size(); i++) {
        if (clients[i].getId()==id&&clients[i].getPassword()==password) {
            return &clients[i];
        }
    }
    return nullptr;
}


template<class T>
bool ClientManger<T>::clientOptions(Client *client) {
    int choice;
    printClientMenu();
    cin>>choice;
    switch (choice) {
        case 1:
            system("cls");
            client->display();
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;

        case 2:
            system("cls");
            cout << "\nYour Current Balance is: " << client->getBalance() << "\n";
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;

        case 3: {
            system("cls");
            double amount;
            cout << "Enter amount to deposit: ";
            cin >> amount;
            client->deposit(amount);
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }


        case 4: {
            system("cls");
            double amount;
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            client->withdraw(amount);
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }
        case 5: {
            system("cls");
            int recipientId;
            double amount;

            cout << "Enter recipient Client ID to transfer to: ";
            cin >> recipientId;

            cout << "Enter amount to transfer: ";
            cin >> amount;

            vector<Client> clients = FilesHelper::getClients();
            bool found = false;

            for (int i = 0; i < clients.size(); i++) {
                if (clients[i].getId() == recipientId) {

                    client->transferTo(amount, clients[i]);
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Recipient with this ID not found!\n";
            }

            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;
        }
        case 6:
            system("cls");
            updatePassword(client);
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            return true;


        case 7:
            cout << "Logging out...\n";
            return false;

        default:
            cout << "Invalid choice! Please try again.\n";
            cin.ignore();
            cin.get();
            return true;
    }

}
