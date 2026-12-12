#pragma once
#include<iostream>
using namespace std;

class Person {
protected:
    int id;
    string name;
    string password;

public:
    Person();
    Person(int id, string name, string password);

    void setId(int id);

    int getId();

    void setName(string name);

    void setPassword(string password);

    string getName();

    string getPassword();

    virtual void display() =0 ;
};

#include"Person.cpp"
