

#include "HaashTable.h"

#include <vector>

template<class T>
HaashTable<T>::HaashTable() {
    capacity=10;
    size=0;
    arr=new vector<T>[capacity];
}


template<class T>
int HaashTable<T>::getHash(T value) {
    return value%capacity;
}

template<class T>
void HaashTable<T>::expand() {
    capacity*=2;
    vector<T>* newArr=new vector<T>[capacity];
    for (int i=0; i<capacity/2; i++) {
        for (int j=0; j<arr[i].size(); j++) {
            newArr[in]
        }
    }
}
