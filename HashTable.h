#pragma once
#include<vector>
using namespace std;
template<class T>
class HashTTable {
public:
    int capacity;
    vector<T>* arr;
    int size;
    HashTTable();
    void insert(T value);
    bool find(T value);
    void erase(T value);
    int getHash(T value);
    void expand();
    void print();
};


#include"HashTable.cpp"
