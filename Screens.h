#pragma once
#include <iostream>
#include <windows.h>
#include "AdminManager.h"
#include "EmployeeManager.h"
#include "ClientManger.h"

using namespace std;

class Screens {
public:
    static void bankName();
    static void welcome();
    static void loginOptions();
    static int loginAs();
    static void invalid(int c);
    static void logout();
    static void loginScreen(int c);
    static void runApp();
};
#include"Screens.cpp"