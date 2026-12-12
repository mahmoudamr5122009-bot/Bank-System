#pragma once
#include<vector>
using namespace std;
template<class T>
class Hasshtable {
public:
    int capacity;
    int size;
    vector<T>*arr;
    Hasshtable();
    void insert(T value);
    void erase(T value);
    bool find(T value);
    int getHash(T value);
    void expand();
    void print();
};


#include"Hasshtable.cpp"
