#pragma once
#include <string>
using namespace std;

class Stack {
private:
    int* arr;
    int size;
    int top;

public:
    Stack();
    Stack(int s);
    ~Stack();

    // Set/Get
    void SetSize(int s);
    int GetSize() const;

    // Обов'язкові методи
    void Init(int s);
    void Read();
    void Display() const;
    string toString() const;

    // Стек
    void Push(int value);
    int Pop();

    bool IsEmpty() const;
    bool IsFull() const;
};