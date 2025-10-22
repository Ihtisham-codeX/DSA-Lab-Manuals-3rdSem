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
        while(current!= nullptr)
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
    Node *RemoveDuplicates()
    {
        if(head == nullptr)
        {
            return head;
        }
        Node *outer = head;
        while(outer!=nullptr)
        {
            Node *inner = outer;
            while(inner->next!=nullptr)
            {     
                if (outer->data == inner->next->data)
                {
                    Node *ToDel = inner->next;
                    inner->next = inner ->next ->next;
                    delete ToDel;
                }
                else
                {
                    inner = inner->next;
                }
            }
            outer = outer->next;
        }

    }
    Node *Display()
    {
        Node *temp = head;
        while(temp != nullptr)
        {
            cout<<temp->data<<"   ";
            temp = temp->next;
        }
        cout<<endl;
        return nullptr;
    }
};
int main()
{
    LinkList List;
    List.AddAtEnd(1);
    List.AddAtEnd(2);
    List.AddAtEnd(1);
    List.AddAtEnd(4);
    List.Display();
    List.RemoveDuplicates();
    List.Display();
}