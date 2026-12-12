#include "Client.h"
#include "Person.h"

Client::Client(int id, string name, string password):Person(id,name,password)  {

    setBalance(1500);
}

void Client::setBalance(double balance) {
    if (balance < 1500) {
        cout << "Invalid Balance \n";
    } else {
        this->balance = balance;
    }
}

double Client::getBalance() {
    return balance;
}

void Client::checkBalance() {
    cout << getBalance();
}

void Client::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
    }
}

void Client::withdraw(double amount) {
    if ((balance - amount) >= 1500) {
        balance -= amount;
        cout << "Withdraw is successfull\n";
    } else {
        cout << "Invalid operation , balance must be after withdraw 1500\n";
    }
}

void Client::transferTo(double amount, Client &recipient) {
    if (amount<balance||amount>0) {
        withdraw(amount);
        recipient.deposit(amount);
    }else {
        cout<<"Invalid amount ";
    }

}

void Client::display() {
    cout << "Id : " << id << endl;
    cout << "Name : " << name << endl;
    cout << "Balance : " << balance << endl;
}
