#include <iostream>
#include<cctype>
#include<string>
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
        Node *temp = new Node();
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
        Node *temp = top;
        top = top->next;
        delete temp;
        count--;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty" << endl;
            return;
        }
        Node *node = new Node();
        node = top;
        while (node != nullptr)
        {
            cout << node->data << "  ";
            node = node->next;
        }
    }
    bool isOperator(char character)
    {
        if (character == '-' || character == '+' || character == '*' || character == '/' || character == '^')
        {
            return true;
        }
        return false;
    }
    int postfixTOinfix(string str)
    {
        int output;
        for(int i = 0 ; i < str.size() ; i++)
        {
            char temp = str[i];
            if(isOperator(temp))
            {
                int a = top->data;pop();
                int b = top->data;pop();
                if(temp == '*') output = b*a;
                if(temp == '-') output =b-a;
                if(temp == '+') output =b+a;
                if(temp == '/') output =b/a;
                if(temp == '^') 
                {
                    int result = 1;
                    for(int y = 0 ; y < a ; y++)
                    {
                        result *= b;
                    }
                    output = result;
                }
                push(output);
            }
            else
            {
                if (isdigit(str[i])) 
                {
                    int num = 0;
                    while (i < str.size() && isdigit(str[i])) 
                    {
                        num = num * 10 + (str[i] - '0');
                        i++;
                    }
                    push(num);
                    i--; 
                }
            }
        }
        return top->data;
    }
};
int main()
{
    Stack s;
    cout << "Input : ";
    string str;
    getline(cin,str);
    int output = s.postfixTOinfix(str);
    cout << "Output : " << output;
}
