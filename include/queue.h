#ifndef QUEUE_H
#define QUEUE_H

#include "vector.h"

template <typename T>
class Queue {
    Vector<T> v;
    int head;

public:
    Queue(){
        head = 0;
    }

    void push(T val) {
        v.push_back(val);
    }

    void pop(){
        if(head < v.size())
            head++;
    }

    T& front(){
        return v[head];
    }

    bool empty() {
        return head >= v.size();
    }

    int size() {
        return v.size() - head;
    }
};

#endif
