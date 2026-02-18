#include <iostream>
using namespace std;

#define MAX 100

// Structure to define stack
struct Stack {
    int top;
    char arr[MAX];
};

// Initialize stack
void initStack(Stack &s) {
    s.top = -1;
}

// Check if stack is empty
bool isEmpty(Stack &s) {
    return s.top == -1;
}

// Check if stack is full
bool isFull(Stack &s) {
    return s.top == MAX - 1;
}

// Push operation
void push(Stack &s, char c) {
    if (!isFull(s)) {
        s.arr[++s.top] = c;
    } else {
        cout << "Stack Overflow: String too long" << endl;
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

int main() {
    Stack s;
    string input, reversed;
    char choice;

    do {
        initStack(s);
        reversed = "";

        cout << "\nEnter a string to reverse: ";
        getline(cin, input);

        for (char c : input) {
            push(s, c);
        }

        while (!isEmpty(s)) {
            reversed += pop(s);
        }

        cout << "Reversed string: " << reversed << endl;

        cout << "\nDo you want to reverse another string? (y/n): ";
        cin >> choice;
        // Clear input buffer
        cin.ignore();  

    } while (choice == 'y' || choice == 'Y');

    cout << "\nProgram terminated." << endl;
    return 0;
}
