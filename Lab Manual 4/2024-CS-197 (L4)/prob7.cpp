#include <iostream>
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
        while (current != nullptr)
        {
            Node *temp = current->next;
            delete current;
            current = temp;
        }
        head = nullptr;
    }
    Node *GetHead()
    {
        return head;
    }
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
        temp = NewNode;
        return head;
    }
    Node *Display()
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << "   ";
            temp = temp->next;
        }
        cout << endl;
        return nullptr;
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
};
static LinkList Intersection(LinkList &list1, LinkList &list2)
{
    Node *l1 = list1.GetHead();
   
    LinkList result;
    while (l1 != nullptr)
    {
        Node *l2 = list2.GetHead();
        bool AlreadyInResult = false;
        while (l2 != nullptr)
        {
            if (l1->data == l2->data)
            {
                Node *temp = result.GetHead();
                while (temp != nullptr)
                {
                    if (temp->data == l1->data)
                    {
                        AlreadyInResult = true;
                    }
                    temp = temp -> next;
                }
                if(!AlreadyInResult) result.AddAtEnd(l1->data);
            }
            l2 = l2->next;
        }
        l1 = l1->next;
    }
    return result;
}
static LinkList Union(LinkList &list1, LinkList &list2)
{
    LinkList result;
    Node *l1 = list1.GetHead();
    Node *l2 = list2.GetHead();
    while(l1!=nullptr)
    {
        result.AddAtEnd(l1->data);
        l1 = l1->next;
    }
    while(l2!=nullptr)
    {
        result.AddAtEnd(l2->data);
        l2 = l2->next;
    }
    result.RemoveDuplicates();
    return result;
}
int main()
{
    LinkList list1;
    LinkList list2;

    list1.AddAtEnd(10);
    list1.AddAtEnd(20);
    list1.AddAtEnd(30);
    list1.AddAtEnd(40);

    list2.AddAtEnd(10);
    list2.AddAtEnd(10);
    list2.AddAtEnd(50);
    list2.AddAtEnd(60);

    cout<<"List 1:";
    list1.Display();
    cout<<endl;

    cout<<"List 2:";
    list2.Display();
    cout<<endl;

    cout<<"Intersection :";
    Intersection(list1, list2).Display();
    cout<<endl;

    cout<<"Union :";
    Union(list1, list2).Display();
    cout<<endl;

}