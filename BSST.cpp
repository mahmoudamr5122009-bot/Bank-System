#include<iostream>
#include <queue>
using namespace std;

#include "BSST.h"

template<class T>
BSST<T>::BSST() {
    root = nullptr;
    leanth = 0;
}

template<class T>
bool BSST<T>::empty() {
    return leanth == 0;
}


template<class T>
int BSST<T>::size() {
    return leanth;
}


template<class T>
void BSST<T>::insert(T value) {
    if (root == nullptr) {
        root = new Node<T>(value);
    } else {
        Node<T> *newNode = new Node<T>(value);
        Node<T> *temp = root;
        while (value != temp->value) {
            if (value > temp->value) {
                if (temp->right != nullptr) {
                    temp = temp->right;
                } else {
                    temp->right = newNode;
                    leanth++;
                }
            } else if (value < temp->value) {
                if (temp->left != nullptr) {
                    if (temp->left != nullptr) {
                        temp = temp->left;
                    } else {
                        temp->left = newNode;
                        leanth++;
                    }
                }
            }
        }
    }
}


template<class T>
void BSST<T>::Print() {
    DFS(root);
}

template<class T>
bool BSST<T>::find(T value) {
    Node<T> *temp = root;
    while (true) {
        if (value == temp->value) {
            return true;
        } else if (value > temp->value) {
            if (temp->right != nullptr) {
                temp = temp->right;
            } else {
                return false;
            }
        } else if (value < temp->value) {
            if (temp->left != nullptr) {
                temp = temp->left;
            } else {
                return false;
            }
        }
    }
}


template<class T>
void BSST<T>::DFS(Node<T> *node) {
    if (node == nullptr) {
        return;
    }
    DFS(node->left);
    cout << node->value << " ";
    DFS(node->right);
}

template<class T>
void BSST<T>::BFS(Node<T> *node) {
    queue<T> q;
    q.push(node);
    while (!q.empty()) {
        auto front = q.front();
        cout << front->value << " ";
        q.pop();
        if (front->left != nullptr) {
            q.push(front->left);
        }
        if (front->right != nullptr) {
            q.push(front->right);
        }
    }
}


template<class T>
void BSST<T>::erase(T value) {
    if (empty())return;
    Node<T> *iterator = root;
    Node<T> *parent = root;
    while (true) {
        if (value > iterator->value) {
            if (iterator->right != nullptr) {
                parent = iterator;
                iterator = iterator->right;
            } else {
                return;
            }
        } else if (value < iterator->value) {
            if (iterator->left != nullptr) {
                parent = iterator;
                iterator = iterator->left;
            } else {
                return;
            }
        } else {
            if (iterator->left == nullptr && iterator->right == nullptr) {
                delete iterator;
                leanth--;
                return;
            } else if (iterator->left == nullptr || iterator->right == nullptr) {
                Node<T> *child = iterator->left != nullptr ? iterator->left : iterator->right;
                if (iterator==parent->left) {
                    parent->left=child;
                }else {
                    parent->right=child;
                }

            }else  {
                Node<T>* smallestRight=iterator->right;
                if (smallestRight->left!=nullptr) {
                    smallestRight=smallestRight->right;
                }
                iterator->value=smallestRight->value;
                iterator=iterator->right;
            }
        }
    }
}
