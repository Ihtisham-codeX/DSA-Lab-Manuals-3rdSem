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
        }
    }
    bool isStable()
    {
        char right[3] = {'[','(','{'};
        char left[3] =  {']',')','}'};
        int count_left[3] = {0,0,0};
        int count_right[3] = {0,0,0};
        Node* temp = new Node();
        temp = top;
        for(int i = 0 ; i < 3 ;i++)
        {
            while(temp!=nullptr)
            {
                if(temp->data == left[i])
                {
                    count_left[i]++;
                }
                if(temp->data == right[i])
                {
                    count_right[i]++;
                }
                temp = temp->next;
            }
            temp = top;
        }
        for(int i = 0 ; i<3 ; i++)
        {
            if(count_left[i] != count_right[i])
            {
                return false;
            }
        }
        return true;
    }
};
int main()
{
    Stack s;
    cout<<"Input : "; string str; cin>>str;
    for(char c : str)
    {
        s.push(c);
    }
    if(s.isStable())
    {
        cout<<"Stable";

    }
    else    cout<<"Unstable";

}