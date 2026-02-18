#include <iostream>
using namespace std;

#define MAX 100

class Stack {
private:
    int top;
    char arr[MAX];

public:
    Stack() {
        top = -1;
    }

    void clear() {
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == MAX - 1;
    }

    void push(char c) {
        if (!isFull()) {
            arr[++top] = c;
        } else {
            cout << "Stack Overflow: String too long" << endl;
        }
    }

    char pop() {
        if (!isEmpty()) {
            return arr[top--];
        } else {
            cout << "Stack Underflow" << endl;
            return '\0';
        }
    }
};

int main() {
    Stack s;
    string input, reversed;
    char choice;

    do {
        reversed = "";
        s.clear();

        cout << "\nEnter a string to reverse: ";
        getline(cin, input);

        for (char c : input) {
            s.push(c);
        }

        while (!s.isEmpty()) {
            reversed += s.pop();
        }

        cout << "Reversed string: " << reversed << endl;

        cout << "\nDo you want to reverse another string? (y/n): ";
        cin >> choice;
        cin.ignore(); 
        // clear newline from buffer

    } while (choice == 'y' || choice == 'Y');

    cout << "\nProgram terminated." << endl;
    return 0;
}
