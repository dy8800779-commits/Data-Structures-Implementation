
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Insert at end
void insertAtEnd(Node*& head, int value) {

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Delete by value
void deleteNode(Node*& head, int value) {

    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << value << " deleted!" << endl;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr &&
           temp->next->data != value) {
        temp = temp->next;
    }

    if (temp->next == nullptr) {
        cout << "Value not found!" << endl;
        return;
    }

    Node* deleteTemp = temp->next;
    temp->next = deleteTemp->next;

    delete deleteTemp;

    cout << value << " deleted!" << endl;
}

// Search operation
void searchNode(Node* head, int value) {

    Node* temp = head;
    int position = 1;

    while (temp != nullptr) {

        if (temp->data == value) {
            cout << value << " found at position "
                 << position << endl;
            return;
        }

        temp = temp->next;
        position++;
    }

    cout << value << " not found!" << endl;
}

// Display
void display(Node* head) {

    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Free memory
void deleteList(Node*& head) {

    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {

    Node* head = nullptr;

    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);

    cout << "Linked List: ";
    display(head);

    searchNode(head, 30);

deleteNode(head, 20);

cout << "After deletion: ";
display(head);

searchNode(head, 20);

deleteList(head);

    return 0;
}
