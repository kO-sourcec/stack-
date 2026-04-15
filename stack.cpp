#include "stack.h"

void Stack::resize(int newCapacity) {
    int* newData = new int[newCapacity];
    for (int i = 0; i < m_size; i++) {
        newData[i] = m_data[i];
    }
    delete[] m_data;
    m_data = newData;
    m_capacity = newCapacity;
}

Stack::Stack() {
    m_capacity = 2;
    m_size = 0;
    m_data = new int[m_capacity];
}

Stack::Stack(const Stack& other) {
    m_size = other.m_size;
    m_capacity = other.m_capacity;
    m_data = new int[m_capacity];
    for (int i = 0; i < m_size; i++) {
        m_data[i] = other.m_data[i];
    }
}

Stack& Stack::operator=(const Stack& other) {
    if (this != &other) {
        delete[] m_data;
        m_size = other.m_size;
        m_capacity = other.m_capacity;
        m_data = new int[m_capacity];
        for (int i = 0; i < m_size; i++) {
            m_data[i] = other.m_data[i];
        }
    }
    return *this;
}

Stack::~Stack() {
    delete[] m_data;
}

void Stack::push(int elem) {
    if (m_size == m_capacity) {
        resize(m_capacity * 2);
    }
    m_data[m_size] = elem;
    m_size++;
}

int Stack::pop() {
    if (isEmpty()) {
        return 0;
    }
    m_size--;
    return m_data[m_size];
}

bool Stack::isEmpty() {
    return m_size == 0;
}

void Stack::multiPop(int n) {
    while (n > 0 && !isEmpty()) {
        pop();
        n--;
    }
}

void Stack::show() {
    for (int i = 0; i < m_size; i++) {
        cout << m_data[i] << " ";
    }
    cout << endl;
}