#include <iostream>
using namespace std;

struct Node
{
    char data;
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
    void push(char value)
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
    void removeDuplicates()
    {
        Node* temp = top;
        while(temp != nullptr && temp->next != nullptr)
        {
            if(temp->next->data == temp->data)
            {
                Node* del = temp->next;
                temp->next = del->next;
                delete del;
                count--;

            }
            else temp = temp->next;
        }
    }
};

int main()
{
    Stack s;
    cout<<"Enter the string ";
    string str; 
    cin>>str;
    for (int i = str.size() - 1; i >= 0; i--) {
        s.push(str[i]);
    }
    s.removeDuplicates();
    s.display();
}