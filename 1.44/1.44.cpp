#include <iostream>
#include "Stack.h"
using namespace std;

int main() {
    Stack s;
    int choice, size, val;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Initialize stack\n";
        cout << "2. Push element\n";
        cout << "3. Pop element\n";
        cout << "4. Display stack\n";
        cout << "5. Convert to string\n";
        cout << "0. Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter stack size: ";
            cin >> size;
            s.Init(size);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> val;
            s.Push(val);
            break;

        case 3:
            cout << "Popped: " << s.Pop() << endl;
            break;

        case 4:
            s.Display();
            break;

        case 5:
            cout << s.toString() << endl;
            break;
        }

    } while (choice != 0);

    return 0;
}