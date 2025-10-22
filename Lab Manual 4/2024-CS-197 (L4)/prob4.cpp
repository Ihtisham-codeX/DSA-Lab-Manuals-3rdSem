#include<iostream>
using namespace std;

// Definition for a singly-linked list node.
struct Node
{
    int data;
    Node *next;
    // Constructor to initialize a node
    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

// Class representing the linked list
class LinkList
{
private:
    Node *head;

public:
    // Constructor
    LinkList()
    {
        head = nullptr;
    }

    // Destructor to free memory
    ~LinkList()
    {
        Node *current = head;
        while (current != nullptr)
        {
            Node *temp = current->next;
            delete current;
            current = temp;
        }
        head = nullptr;
    }

    // Function to add a new node at the end of the list
    Node *AddAtEnd(int x)
    {
        Node *NewNode = new Node(x);
        if (head == nullptr)
        {
            head = NewNode;
            return head;
        }
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = NewNode;
        return head;
    }

    // Function to display the elements of the list
    void DisplayList()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << "  ";
            temp = temp->next;
        }
        cout << endl;
    }

    void RotateByK(int k)
    {
        if (head == nullptr || k == 0)
        {
            return;
        }
        int length = 1;
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
            length++;
        }
        
        Node *oldTail = temp; 
        
        k = k % length;
        if (k == 0) return; 
        int steps = length - k; 
        Node *newTail = head;
        for (int i = 0; i < steps - 1; i++) 
        {
            newTail = newTail->next;
        }
        Node *newHead = newTail->next; 
        newTail->next = nullptr;       
        oldTail->next = head;          
        head = newHead;                
    }
};

int main()
{
    LinkList List;
    List.AddAtEnd(10);
    List.AddAtEnd(20);
    List.AddAtEnd(30);
    List.AddAtEnd(40);
    List.AddAtEnd(50);
    List.AddAtEnd(60);

    cout << "Original List: ";
    List.DisplayList(); 

    List.RotateByK(2);
    cout << "After rotating by 2: ";
    List.DisplayList(); 
    List.RotateByK(3);
    cout << "After rotating by 3 more: ";
    List.DisplayList(); 
    return 0;
}