#include <iostream> 
#include<string>
using namespace std; 
 
struct Node
{
    string data;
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
    void push(string value) 
    {
        Node* node = new Node();  
        node->data = value;
        node->next = top;
        top = node;
        count++;
        // cout<<node->data<<" pushed in stack"<<endl;
    } 
    void pop() 
    {  
        if(isEmpty())
        {
            cout<<"The Stack is empty";return;
        }
        Node* node = new Node();
        node = top;
        cout<<top->data<<endl;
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
            // cout << "Stack elements (top to bottom): "; 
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
            // cout << "Stack elements (bottom to top): "; 
            ReversePrint(top); 
        } 
    }  
    int size()
    { 
        return count;
    }
}; 
string Word(string String , int WordCount)
{
    int count = 1;
    string word = "";
    for(char c : String)
    {
        if(WordCount == count)
        {
            word = word + c;
            if(c == ' ')return word;
        }
        if ( c == ' ') count++;
    }
}
int WordsCount(const string& str)
{
    int count = 1;
    for (char c : str)
    {
        if (c == ' ')
            count++;
    }
    return count;
}
int main()
{
    Stack s;
    cout<<"Enter stirng : \n"<<endl;
    string str;
    getline(cin , str); 
    int WordCount = WordsCount(str);
    cout<<"Inver"<<endl;
    for(int i = 1 ; i <= WordCount ; i++)
    {
        string word = Word(str , i);
        s.push(word);
    }
    s.reverseDisplay();
}
 