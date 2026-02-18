#include <iostream>
using namespace std;

// Node definition for linked list
struct Node {
    char data;
    Node* next;
};

// Push operation (insert at head)
void push(Node*& top, char value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Pop operation (remove from head)
char pop(Node*& top) {
    if (top == nullptr) {
        cout << "Stack Underflow" << endl;
        return '\0';
    }

    char value = top->data;
    Node* temp = top;
    top = top->next;
    delete temp;
    return value;
}

// Check if stack is empty
bool isEmpty(Node* top) {
    return top == nullptr;
}

int main() {
    Node* top = nullptr;
    string input, reversed = "";
    char choice;

    do {
        reversed = "";
        top = nullptr;

        cout << "\nEnter a string to reverse: ";
        getline(cin, input);

        // Push each character onto stack
        for (char c : input) {
            push(top, c);
        }

        // Pop characters to reverse string
        while (!isEmpty(top)) {
            reversed += pop(top);
        }

        cout << "Reversed string: " << reversed << endl;

        cout << "\nDo you want to reverse another string? (y/n): ";
        cin >> choice;
        cin.ignore();

    } while (choice == 'y' || choice == 'Y');

    cout << "\nProgram terminated." << endl;
    return 0;
}
