#include <iostream> 
using namespace std; 
 
struct Node
{
    int data;
    Node* next;
};
class Stack { 
private: 
    Node* top;
    int count;  
public: 
    Stack()
    { 
        top = nullptr;
        count = 0;
    } 
    ~ Stack()
    {
        while(!isEmpty())
        {
            pop();
        }
    }
    bool isEmpty()
    {
        if(count == 0) return true;
        return false;
    }
    void push(int value) 
    {
        Node* node = new Node();  
        node->data = value;
        node->next = top;
        top = node;
        count++;
        cout<<node->data<<" pushed in stack"<<endl;
    } 
    void pop() 
    {  
        if(isEmpty())
        {
            cout<<"The Stack is empty";return;
        }
        Node* node = new Node();
        node = top;
        cout<<"Popped : "<<top->data<<endl;
        top = top->next;
        delete node;
        count --;
    } 
    void peek() { 
        if (isEmpty()) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Top element is: " << top->data << endl; 
        } 
    } 
    void display() { 
        if (isEmpty()) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Stack elements (top to bottom): "; 
            Node* node = new Node();
            node = top;
            while(node!=nullptr)
            {
                cout<<node->data<<endl;
                node = node->next;
            }
        } 
    } 
    void ReversePrint(Node* node)
    {
        if(node == nullptr)
        {
            return;
        }
        ReversePrint(node->next);
        cout<<node->data<<" ";
    }
    void reverseDisplay() { 
        if (isEmpty()) { 
            cout << "Stack is empty!" << endl; 
        }
        else { 
            cout << "Stack elements (bottom to top): "; 
            ReversePrint(top); 
        } 
    }  
    int size()
    { 
        return count;
    }
};  
int main() 
{ 
    Stack s; 
 
    s.push(10); 
    s.push(20); 
    s.push(30); 
    s.push(40); 
    s.push(50); 
    s.push(60); 
 
    cout << endl; 
    s.display(); 
    s.peek(); 
 
    cout << "Current size: " << s.size() << endl; 
 
    cout << endl; 
    s.pop(); 
    s.display(); 
 
    cout << endl; 
    s.reverseDisplay(); 
 
    cout << endl; 
    s.display(); 
 
    return 0; 
} 