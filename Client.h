#pragma once
#include"Person.h"

class Client : public Person {
protected:
    double balance;

public:
    Client(int id,string name,string password);

    void setBalance(double balance);

    double getBalance();

    void deposit(double amount);

    void withdraw(double amount);

    void transferTo(double amount, Client &another);

    void checkBalance();

    void display();
};


#include"Client.cpp"
