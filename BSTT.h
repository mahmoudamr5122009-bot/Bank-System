#pragma once
#include "Node.h"

template<class T>

class BSTT {
public:
    Node<T>* root;
    int leanth;
    BST();
    // ~BST();
    void insert(T value);
    void erase(T value);
    // void find(T value);
    bool empty();
    int size();
    void BFS(Node<T>* node);
    void DFS(Node<T>* node);
    void Print();
};


#include "BSTT.cpp"
template<class int>