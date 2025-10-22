#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;
    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};
class LinkList
{
    private:
    Node *head;
    Node *tail;
    public:
    LinkList()
    {
        head = nullptr;
    }
    ~LinkList()
    {
        Node *current = head;
        while(current->next != nullptr)
        {
            Node *temp = current->next;
            delete current;
            current = temp;
        }
        head = nullptr;
    }
    Node *AddAtEnd(int x)
    {
        Node *NewNode = new Node(x);
        if(head == nullptr)
        {
            head = NewNode;
            return head;
        }
        Node *temp = head;
        while(temp->next  != nullptr)
        {
            temp = temp->next;
        }
        temp->next = NewNode;
        temp = NewNode;
        return head;
    }
    Node *ReverseList(Node* current , Node* prev = nullptr)
    {
        if(current == nullptr)
        {
            return prev;
        }
        Node *next = current->next;
        current->next = prev;
        return ReverseList(next , current);
    }
    void CallReverse()
    {
        head = ReverseList(head);
    }
    Node *DisplayList()
    {
        Node *temp = head;
        while(temp != nullptr)
        {
            cout<<temp->data<<"  ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
int main()
{
    LinkList List;
    List.AddAtEnd(10);
    List.AddAtEnd(20);
    List.AddAtEnd(30);
    List.AddAtEnd(40);
    List.DisplayList();
    List.CallReverse();
    List.DisplayList();
}