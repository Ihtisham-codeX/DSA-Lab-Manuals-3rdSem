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
    bool isValidInput(char character)
    {
        if(top == nullptr || top->data == '(')
        {
            return true;
        }
        if (character == '-' || character == '+')
        {
            if (top->data == '+' || top->data == '-')
            {
                return true;
            }
            if (top->data == '/' || top->data == '*' || top->data == '^')
            {
                return false;
            }
        }
        if (character == '*' || character == '/')
        {
            if (top->data == '^')
            {
                return false;
            }
            if (top->data == '/' || top->data == '*' || top->data == '-' || top->data == '+')
            {
                return true;
            }
        }
        if (character == '^' || character == ')' || character == '(')
        {
            return true;
        }
        return false;
    }
    bool isOperator_or_bracket(char character)
    {
        if (character == '(' || character == '-' || character == '+' || character == '*' || character == '/' || character == '^' || character == ')')
        {
            return true;
        }
        return false;
    }
    string infixTOpostfix(string str)
    {
        string output;
        char temp;
        for (int i = 0; i < str.size(); i++)
        {
            temp = str[i];
            if (isOperator_or_bracket(temp))
            {
                Node* temp2 = top;
                if (temp == ')')
                {
                    while (temp2->data != '(')
                    {
                        output += top->data;
                        temp2 = temp2->next;
                        pop();
                    }
                    pop();
                }
                else
                {
                    if (isValidInput(temp))
                    {
                        push(temp);
                    }
                    else
                    {
                        while (!isValidInput(temp))
                        {
                            output += top->data;
                            pop();
                        }
                        push(temp);
                    }
                }
            }
            else
            {
                output += temp;
            }
        }
        Node *pointer = top;
        while (pointer != nullptr)
        {
            output += pointer->data;
            pointer = pointer->next;
        }
        return output;
    }
};

int main()
{
    Stack s;
    cout << "Input : ";
    string str;
    cin >> str;
    string output = s.infixTOpostfix(str);
    cout << "Output : " << output;
}