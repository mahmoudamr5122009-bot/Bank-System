#pragma once



template<class T>
class Node {
public:
    T value;
    Node<T>* right;
    Node<T>* left;
    Node(T value);
};


#include"Node.cpp"
