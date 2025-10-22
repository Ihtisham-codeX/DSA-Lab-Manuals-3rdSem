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
        while(temp->next != nullptr)
        {
            temp = temp -> next;
        }
        temp->next = NewNode;
        temp = NewNode;
        return head; 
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
    Node *AddToHead(Node *node)
    {
        node->next = head;
        head = node;
    }
    Node *Segregate()
    {
        Node *EvenHead = nullptr;
        Node *EvenTail = nullptr;
        Node *OddHead = nullptr;
        Node *OddTail = nullptr;
        Node *current = head;
        while(current!= nullptr)
        {
            if (current->data % 2 ==0)
            {
                if(EvenHead == nullptr)
                {
                    EvenHead = EvenTail = current;
                }
                else
                {
                    EvenTail->next = current;
                    EvenTail = EvenTail->next;
                }
            }
            else
            {
                if(OddHead == nullptr)
                {
                    OddHead = OddTail =current;
                }
                else
                {
                    OddTail->next = current;
                    OddTail = OddTail ->next;

                }
            } 
            current  = current->next;
        }
        //copying
        if(EvenTail != nullptr)
        {
            EvenTail->next = OddHead;
        }
        if(OddTail != nullptr)
        {
            OddTail->next = nullptr;
        }
        //return head
        head = (EvenHead != nullptr) ? EvenHead : OddHead;
        return head;
    }
};
int main()
{
    LinkList List;
    List.AddAtEnd(1);
    List.AddAtEnd(2);
    List.AddAtEnd(3);
    List.AddAtEnd(4);
    List.Display();
    List.Segregate();
    List.Display();
}