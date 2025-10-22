#include<iostream>
using namespace std;
struct  Node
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
    public:
    LinkList()
    {
        head = nullptr;
    }
    ~LinkList()
    {
        Node *current = head;
        while(current != nullptr)
        {
            Node *NextNode = current->next;
            delete current;
            current = NextNode;
        }
        head = nullptr;
    }
    Node *FindMiddle()
    {
        if(head == nullptr)
        {
            return nullptr;
        }
        Node* fast = head;
        Node* slow = head;
        while(fast != nullptr && fast->next != nullptr)
        {
            fast = fast->next->next;
            slow = slow->next;
        }
        return slow;        
    }
    Node *AddAtEnd(int x)
    {
        Node *NewNode = new Node(x);
        if(head == nullptr)
        {
            head = NewNode;
            return nullptr;
        }
        Node* temp = head;
        while(temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = NewNode;
        temp = NewNode;
    }
    Node *DisplayList()
    {
        Node *temp = head;
        while(temp != nullptr)
        {
            cout<<temp->data<<"  ";
            temp = temp->next;
        }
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
    cout<<"List :";
    List.DisplayList();
    cout<<endl;
    Node *middle = List.FindMiddle();
    cout<<"Middle : "<<middle->data<<endl;
}
