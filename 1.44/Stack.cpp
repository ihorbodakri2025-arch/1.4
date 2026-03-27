#include "Stack.h"
#include <iostream>
using namespace std;

Stack::Stack() {
    arr = nullptr;
    size = 0;
    top = -1;
}

Stack::Stack(int s) {
    Init(s);
}

Stack::~Stack() {
    delete[] arr;
}

// Set/Get
void Stack::SetSize(int s) {
    if (s > 0) {
        delete[] arr;
        size = s;
        arr = new int[size];
        top = -1;
    }
}

int Stack::GetSize() const {
    return size;
}

// Init
void Stack::Init(int s) {
    size = s;
    arr = new int[size];
    top = -1;
}

// Read
void Stack::Read() {
    int n, val;
    cout << "Скільки елементів додати: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Введіть значення: ";
        cin >> val;
        Push(val);
    }
}

// Display
void Stack::Display() const {
    if (IsEmpty()) {
        cout << "Стек порожній\n";
        return;
    }

    for (int i = top; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// toString
string Stack::toString() const {
    string res = "";
    for (int i = top; i >= 0; i--) {
        res += to_string(arr[i]) + " ";
    }
    return res;
}

// Push
void Stack::Push(int value) {
    if (!IsFull()) {
        arr[++top] = value;
    }
    else {
        cout << "Стек переповнений!\n";
    }
}

// Pop
int Stack::Pop() {
    if (!IsEmpty()) {
        return arr[top--];
    }
    else {
        cout << "Стек порожній!\n";
        return -1;
    }
}

bool Stack::IsEmpty() const {
    return top == -1;
}

bool Stack::IsFull() const {
    return top == size - 1;
}