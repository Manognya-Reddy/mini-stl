#ifndef VECTOR_H
#define VECTOR_H

#include <iostream>
using namespace std;

template <typename T>
class Vector {
    T* data;
    int cap;
    int len;

    void resize(int newcap) {
        T* temp = new T[newcap];
        for(int i=0;i<len;i++){
            temp[i] = data[i];
        }
        delete[] data;
        data = temp;
        cap = newcap;
    }

public:
    Vector() {
        cap = 2;
        len = 0;
        data = new T[cap];
    }

    ~Vector(){
        delete[] data;
    }

    Vector(const Vector& other) {
        cap = other.cap;
        len = other.len;
        data = new T[cap];
        for(int i=0;i<len;i++)
            data[i]=other.data[i];
    }

    Vector& operator=(const Vector& other){
        if(this == &other) return *this;
        delete[] data;
        cap = other.cap;
        len = other.len;
        data = new T[cap];
        for(int i = 0; i < len; i++){
            data[i] = other.data[i];
        }
        return *this;
    }

    void push_back(T val) {
        if(len == cap) {
            resize(cap*2);
        }
        data[len] = val;
        len++;
    }

    void pop_back(){
        if(len>0)
        len--;
    }

    T& operator[](int idx) {
        return data[idx];
    }

    int size(){
        return len;
    }

    int capacity() {
        return cap;
    }

    bool empty(){
        if(len==0) return true;
        return false;
    }

    void clear() {
        len = 0;
    }

    T* begin(){
        return data;
    }
    T* end(){
        return data + len;
    }
};

#endif
