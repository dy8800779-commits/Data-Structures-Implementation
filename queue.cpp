
#include <iostream>
using namespace std;

class Queue {

    int arr[100];
    int front, rear;

public:

    Queue() {
        front = -1;
        rear = -1;
    }

    // Insert element
    void enqueue(int value) {

        if (rear == 99) {
            cout << "Queue is full!" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
        }

        rear++;
        arr[rear] = value;

        cout << value << " inserted" << endl;
    }

    // Remove element
    void dequeue() {

        if (front == -1) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << arr[front] << " removed" << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front++;
        }
    }

    // Show first element
    void getFront() {

        if (front == -1) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Front element: " << arr[front] << endl;
    }

    // Display queue
    void display() {

        if (front == -1) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Queue: ";

        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    q.getFront();

    q.dequeue();

    q.display();

    return 0;
}
