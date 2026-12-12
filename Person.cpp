#include "Person.h"
#include "Validator.h"


void Person::setName(string name) {
    if (!Validator::isAlphabet(name)) {
        cout << "Is not a valid name\n";
    } else if (!Validator::lengthIsRange(name)) {
        cout << "Name must be more than 3 characters and not more than 20\n";
    } else {
        this->name = name;
    }
}

string Person::getName() {
    return name;
}

void Person::setPassword(string password) {
    if (!Validator::lengthOfRange(password)) {
        cout << "Password must >= 8 character and <= 20\n";
    } else if (!Validator::WithoutSpace(password)) {
        cout << "Password should not be written in spaces\n";
    } else {
        this->password = password;
    }
} 


string Person::getPassword() {
    return password;
}

Person::Person(int id, string name, string password) {
    this->id = id;
    this->name = name;
    this->password = password;
}


void Person::setId(int id) {
    this->id = id;
}

int Person::getId() {
    return id;
}
