#ifndef STACK_H
#define STACK_H

#include <iostream>
using namespace std;

class Stack {
private:
    int* m_data;
    int m_size;
    int m_capacity;

    void resize(int newCapacity);

public:
    Stack();
    Stack(const Stack& other);
    Stack& operator=(const Stack& other);
    ~Stack();

    void push(int elem);
    int pop();
    bool isEmpty();
    void multiPop(int n);
    void show();
};

#endif