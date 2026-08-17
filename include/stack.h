#ifndef STACK_H
#define STACK_H

#include "vector.h"

template<typename T>
class Stack {
    Vector<T> v;
public:
    void push(T val){
        v.push_back(val);
    }

    void pop() {
        v.pop_back();
    }

    T& top(){
        return v[v.size()-1];
    }

    bool empty() {
        return v.empty();
    }

    int size(){
        return v.size();
    }
};

#endif
