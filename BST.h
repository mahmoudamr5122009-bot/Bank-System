#pragma once
#include "Node.h"

template<class T>
class BST {
public:
Node<T>* root;
    int leanth;
    BST();

    void insert(T value);
    void erase(T value);
    void find(T value);
    bool empty();
    int size();
    void BFS(Node<T>* node);
    void DFS(Node<T>* node);
    void Print();
};


#include"BST.cpp"
