
#include <iostream>
using namespace std;

class Stack {

    int arr[100];
    int top;

public:

    Stack() {
        top = -1;
    }

    // Insert element
    void push(int value) {

        if (top == 99) {
            cout << "Stack Overflow!" << endl;
            return;
        }

        top++;
        arr[top] = value;

        cout << value << " pushed into stack" << endl;
    }

    // Remove element
    void pop() {

        if (top == -1) {
            cout << "Stack Underflow!" << endl;
            return;
        }

        cout << arr[top] << " popped from stack" << endl;
        top--;
    }

    // Display top element
    void peek() {

        if (top == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Top element: " << arr[top] << endl;
    }

    // Display stack
    void display() {

        if (top == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Stack elements: ";

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.peek();

    s.pop();

    s.display();

    return 0;
}
