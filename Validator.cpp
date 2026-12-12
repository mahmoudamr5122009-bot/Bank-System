#include "Validator.h"

#include <iostream>

bool Validator::lengthIsRange(string name) {
    if (name.length() >= 3 && name.length() <= 20) {
        return true;
    }
    return false;
}


bool Validator::isAlphabet(string name) {
    for (int i = 0; i < name.length(); i++) {
        if (!isalpha(name[i])) {
            return false;
        }
    }
    return true;
}


bool Validator::lengthOfRange(string password) {
    if (password.length() >= 8 && password.length() <= 20) {
        return true;
    }
    return false;
}

bool Validator::WithoutSpace(string password) {
    for (int i = 0; i < password.length(); i++) {
        if (password[i] == ' ') {
            return false;
        }
    }
    return true;
}

bool Validator::IsSalary(double salary) {
    if (salary<5000) {
        return false;
    }
    return true ;
}
