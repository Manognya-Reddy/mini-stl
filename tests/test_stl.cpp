#include <iostream>
#include "vector.h"
#include "stack.h"
#include "queue.h"
using namespace std;

int main(){

    cout << "----- vector test -----" << endl;
    Vector<int> vec;
    for(int i=0;i<10;i++){
        vec.push_back(i*i);
        cout << "size: " << vec.size() << " cap: " << vec.capacity() << endl;
    }

    for(int i=0;i<vec.size();i++)
        cout << vec[i] << " ";
    cout << endl;

    vec.pop_back();
    cout << "after pop size: " << vec.size() << endl;

    cout << "empty? " << vec.empty() << endl;
    vec.clear();
    cout << "after clear size: " << vec.size() << endl;


    cout << "----- stack test -----" << endl;
    Stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;


    cout << "----- queue test -----" << endl;
    Queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}
