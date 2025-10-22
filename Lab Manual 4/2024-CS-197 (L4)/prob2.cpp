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
        while(current ->next != nullptr)
        {
            Node *NextNode = current->next;
            delete current;
            current = NextNode;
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
        while(temp-> next != nullptr)
        {
            temp = temp -> next;
        }
        temp->next = NewNode;
        temp = NewNode;
    }
    Node *AddLoop(int index)
    {
        Node *temp = head;
        int count = 0;
        while(temp ->next != nullptr)
        {
            temp = temp->next;
            count++;
        }
        if(index > count)
        {
            cout<<"Loop Not Possible "<<endl;
            return  nullptr;
        }
        Node *LoopAt = head;
        count = 0;
        while(LoopAt->next != nullptr && count <index)
        {
            LoopAt = LoopAt -> next;
            count++;
        }
        temp -> next = LoopAt;
    }
    Node *CheckLoop()
    {
        Node *fast = head;
        Node *slow = head;
        while(fast != nullptr && fast->next != nullptr)
        {
            fast = fast->next->next;
            slow = slow->next;
            if(fast == slow)
            {
                cout<<"Loop Exists ";
                return nullptr;
            }
        }
        cout<<"Loop Doesn't Exist";
    }
};
int main()
{
    LinkList List;
    List.AddAtEnd(10);
    List.AddAtEnd(20);
    List.AddAtEnd(30);
    List.AddLoop(2);
    List.CheckLoop();
}