#include<iostream>
using namespace std;

#include "Hasshtable.h"

template<class T>
Hasshtable<T>::Hasshtable() {
    capacity=10;
    size=0;
    arr=new vector<T>[capacity];
}

template<class T>
int Hasshtable<T>::getHash(T value) {
    return value%capacity;
}

template<class T>
void Hasshtable<T>::expand() {
    capacity*=2;
    vector<T>*newArr=new vector<T>[capacity];
    for (int i=0; i<capacity/2; i++) {
        for (int j=0; j<arr[i].size(); j++) {
            int index=getHash(arr[i][j]);
            newArr[index].push_back(arr[i][j]);
        }
    }
    delete [] arr;
    arr=newArr;
}


template<class T>
bool Hasshtable<T>::find(T value) {
    int index=getHash(value);
    for (int i=0; i<arr[index].size(); i++) {
        if (arr[index][i]==value) {
            return true;
        }
    }
    return false;
}


template<class T>
void Hasshtable<T>::insert(T value) {
    int index=getHash(value);

    if (arr[index].size()>=4) {
        expand();
    }
    index=getHash(value);
    arr[index].push_back(value);
    size++;
}


template<class T>
void Hasshtable<T>::erase(T value) {
    int index=getHash(value);
    for (int i=0; i<arr[index].size(); i++) {
          if (arr[index][i]==value)  {
                arr[index].erase(arr[i].begin()+i);
                size--;
            }
        }
    }


template<class T>
void Hasshtable<T>::print() {
    for (int i=0; i<capacity; i++) {
        for (int j=0; j<arr[i].size(); j++) {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
