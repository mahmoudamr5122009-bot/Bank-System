#pragma once
#include<string>
using namespace std;

class Validator {
public:
    static bool IsSalary(double salary);
    static bool lengthIsRange(string name);

    static bool isAlphabet(string name);

    static bool lengthOfRange(string password);

    static bool WithoutSpace(string password);
};

#include"Validator.cpp  "
