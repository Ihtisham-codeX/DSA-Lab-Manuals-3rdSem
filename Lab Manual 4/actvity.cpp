#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    ~DoublyLinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
        head = nullptr;
        tail = nullptr;
    }

    bool isEmpty() {
        return head == nullptr;
    }

    // 🧩 Insert at head
    void insertAtHead(int x) {
        Node* newNode = new Node(x);
        if (head == nullptr) {          // empty list
            head = tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    // 🧩 Insert at end
    void insertAtEnd(int x) {
        Node* newNode = new Node(x);
        if (tail == nullptr) {          // empty list
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    // 🧩 Insert at a given position (0-based)
    void insertAtIndex(int index, int x) {
        if (index == 0) {
            insertAtHead(x);
            return;
        }

        Node* temp = head;
        int count = 0;
        while (temp != nullptr && count < index - 1) {
            temp = temp->next;
            count++;
        }

        if (temp == nullptr) {
            cout << "Index out of range!\n";
            return;
        }

        Node* newNode = new Node(x);
        newNode->next = temp->next;
        newNode->prev = temp;

        if (temp->next != nullptr)
            temp->next->prev = newNode;

        temp->next = newNode;

        if (newNode->next == nullptr)
            tail = newNode;
    }

    // 🧩 Delete node by value
    bool deleteNode(int x) {
        if (head == nullptr)
            return false;

        Node* current = head;

        while (current != nullptr) {
            if (current->data == x) {
                if (current->prev != nullptr)
                    current->prev->next = current->next;
                else
                    head = current->next;

                if (current->next != nullptr)
                    current->next->prev = current->prev;
                else
                    tail = current->prev;

                delete current;
                return true;
            }
            current = current->next;
        }
        return false;
    }

    // 🧩 Display forward
    void displayForward() {
        Node* temp = head;
        cout << "List (forward): ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // 🧩 Display backward
    void displayBackward() {
        Node* temp = tail;
        cout << "List (backward): ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->prev;
        }
        cout << endl;
    }
};
