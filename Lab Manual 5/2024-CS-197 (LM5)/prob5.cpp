#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
class Stack
{
private:
    Node *top;
    int count;
public:
    Stack()
    {
        top = nullptr;
        count = 0;
    }
    ~Stack()
    {
        while (!isEmpty())
        {
            pop();
        }
    }
    bool isEmpty()
    {
        if (count == 0)
            return true;
        return false;
    }
    void push(int value)
    {
        Node* temp = new Node();
        temp->data = value;
        temp->next = top;
        top = temp;
        count++;
    }
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty" << endl;
        }
        Node *temp = new Node();
        temp = top;
        top = top->next;
        delete temp;
        count--;
    }
    void display()
    {
        if(isEmpty())
        {
            cout<<"Stack is Empty"<<endl;
            return;
        }
        Node* node = new Node();
        node = top;
        while(node!=nullptr)
        {
            cout<<node->data<<"  ";
            node = node->next;
        }
    }
    void DeleteMiddle()
    {
        Node* temp = top;
        Node* prev;
        int n = 0;
        while(n < count/2)
        {
            prev = temp;
            temp = temp->next;
            n++;
        }
        cout<<"Middle : "<<temp->data;
        Node* del = temp;
        prev->next = del->next;
        delete del;
        count--;
    }
};

int main()
{
    Stack s;
    cout<<"How many inputs you want :";int n;cin>>n;
    int* arr = new int[n];
    for(int i = 0 ; i < n ; i++)
    {
        int input ; cin>>input;
        arr[i] = input;
    }
    for(int a = n-1 ; a >= 0 ; a--)
    {
        s.push(arr[a]);
    }
    cout<<"List :";s.display();cout<<endl;
    s.DeleteMiddle();cout<<endl;
    cout<<"Updated List :";s.display();
}