#pragma once
#include<vector>
using namespace std;
template<class T>



class HashTTable {
public:
    int capacity;
    int size;
    vector<T>* arr;
    HashTTable();
    void insert(T value);
    bool find(T value);
    void erase(T value);
    int getHash(T value);
    void expand();
    void print();
};


#include"HashTTable.cpp"
