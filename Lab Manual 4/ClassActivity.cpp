#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;
    Node *previous;
    Node(int value)
    {
        data = value;
        next = nullptr;
        previous = nullptr;
    }
};
class LinkList
{
private:
    Node *head; // Pointer to the first node
    Node *tail; // pointer to the last node

public:
    // Constructor
    LinkList()
    {
        head = nullptr;
        tail = nullptr;
    }

    // Destructor - deletes all nodes
    ~LinkList()
    {
        Node *current = head;
        while (current != nullptr)
        {
            Node *nextNode = current->next;
            delete current;
            current = nextNode;
        }
        head = nullptr;
        tail = nullptr; // so if we destruct the complete list then the head and tail will be the same
    }
    // Check if list is empty
    bool isEmpty()
    {
        return head == nullptr;
    }
    // Insert at head
    Node *insertAtHead(int x)
    {
        Node *newNode = new Node(x); // creating a new node
        if (head == nullptr)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;     // the new node will point to the old head
            head->previous = newNode; // and the prevoius pointer of head will point eo the new node
            head = newNode;           // now the head points towards the new node
        }
        return head;
    }

    // Insert at end
    Node *insertAtEnd(int x)
    {
        Node *newNode = new Node(x);

        if (tail == nullptr)
        {
            head = tail = newNode;
            return head;
        }

        // while (temp->next != nullptr)  we dont need this while loop bcz we have tail now
        // {
        //     temp = temp->next;
        // }
        newNode->previous = tail;
        tail->next = newNode;
        tail = newNode;
        // tail->next = nullptr; bcz tail already pointing to the null ptr as defined in the class in the start
    }

    // Insert at a specific index (Position-based)
    Node *insertNode(int index, int x)
    {
        Node *newNode = new Node(x);

        if (index == 0)
            return insertAtHead(x);

        Node *temp = head;
        int count = 0;

        while (temp != nullptr && count < index - 1)
        {
            temp = temp->next;
            count++;
        }

        if (temp == nullptr)
        {
            cout << "Index out of range!\n";
            delete newNode;
            return nullptr;
        }

        newNode->next = temp->next;
        newNode->previous = temp;

        if (temp->next != nullptr) // if next is not null only then we point back
            temp->next->previous = newNode;

        temp->next = newNode;

        if (newNode->next == nullptr) // if the next pointer was null then the new node will be tail
            tail = newNode;
        return newNode;
    }

    // Delete all occurrences of x
    bool deleteNode(int x)
    {
        if (head == nullptr)
            return false;

        Node *current = head;

        while (current != nullptr)
        {
            if (current->data == x)
            {
                // if there exists a list before this
                if (current->previous != nullptr)
                    current->previous->next = current->next; // will point the next pointer of the prevois pointer to the next pointer of current pointer
                else
                    head = current->next; // if there is no list before we consider the next of current as head

                // if there is no next list
                if (current->next != nullptr)
                    current->next->previous = current->previous; // the prevoius pointer of the next pointer will point to the prevoius pointer of the current pointer
                else
                    tail = current->previous;

                delete current;
                return true; // optional
            }
            current = current->next;
        }
        return false;
    }
    // Find a node with value x (Searching)
    bool findNode(int x)
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            if (temp->data == x)
                return true;
            temp = temp->next;
        }
        return false;
    }

    // Display list
    void displayList()
    {
        Node *temp = head;
        cout << "List: ";
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main()
{
    LinkList list;

    cout<<"-------Insert 10 at end"<<endl;
    list.insertAtEnd(10);
    cout<<"List : ";
    list.displayList();    
    cout<<endl;

    cout<<"-------Insert 20 at end"<<endl;
    list.insertAtEnd(20);
    cout<<"List : ";
    list.displayList();     
    cout<<endl;

    cout<<"-------Insert 5 at Head"<<endl;
    list.insertAtHead(5);
    cout<<"List : ";
    list.displayList();     
    cout<<endl;

    cout<<"-------Insert 5 at 2"<<endl;
    list.insertNode(2, 5);
    cout<<"List : ";
    list.displayList();     
    cout<<endl;

    cout<<"-------Delete first 5 from list "<<endl;
    list.deleteNode(5);
    cout<<"List : ";
    list.displayList();     
    cout<<endl;

   

    return 0;
}