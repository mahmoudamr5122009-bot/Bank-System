#pragma once
#include "Node.h"

template<class T>
class BSST {
public:
    Node<T>* root;
    int leanth;
    BSST();

    void insert(T value);
    void erase(T value);
    bool find(T value);
    bool empty();
    int size();
    void BFS(Node<T>* node);
    void DFS(Node<T>* node);
    void Print();
};


#include"BSST.cpp"
