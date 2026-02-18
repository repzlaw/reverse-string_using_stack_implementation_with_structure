#include <iostream>
using namespace std;

// Structure to define a dynamic stack
struct Stack {
    int top;
    int capacity;
    char* arr;
};

// Initialize stack with dynamic size
void initStack(Stack &s, int size) {
    s.top = -1;
    s.capacity = size;
    s.arr = new char[size];
}

// Check if stack is empty
bool isEmpty(Stack &s) {
    return s.top == -1;
}

// Check if stack is full
bool isFull(Stack &s) {
    return s.top == s.capacity - 1;
}

// Push operation
void push(Stack &s, char c) {
    if (!isFull(s)) {
        s.arr[++s.top] = c;
    } else {
        cout << "Stack Overflow" << endl;
    }
}

// Pop operation
char pop(Stack &s) {
    if (!isEmpty(s)) {
        return s.arr[s.top--];
    } else {
        cout << "Stack Underflow" << endl;
        return '\0';
    }
}

// Free allocated memory
void freeStack(Stack &s) {
    delete[] s.arr;
}

int main() {
    Stack s;
    string input, reversed;
    char choice;

    do {
        cout << "\nEnter a string to reverse: ";
        getline(cin, input);

        // Initialize stack dynamically based on string length
        initStack(s, input.length());

        reversed = "";

        for (char c : input) {
            push(s, c);
        }

        while (!isEmpty(s)) {
            reversed += pop(s);
        }

        cout << "Reversed string: " << reversed << endl;

        freeStack(s);

        cout << "\nDo you want to reverse another string? (y/n): ";
        cin >> choice;
        cin.ignore();

    } while (choice == 'y' || choice == 'Y');

    cout << "\nProgram terminated." << endl;
    return 0;
}
