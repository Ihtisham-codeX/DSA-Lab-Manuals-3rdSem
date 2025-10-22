#include <iostream> 
using namespace std; 
 
#define SIZE 10  
 
class Stack { 
private: 
    int* arr;   // pointer to dynamic array
    int top;   
    int capacity;     
 
public: 
   
    Stack(int size = 10) // giving the default size as 10
    { 
        capacity = size;
        arr = new int[capacity];
        top = -1;    
    } 
    ~ Stack()
    {
        delete[] arr;
    }
    void push(int value) { 
        if (top == capacity - 1) { 
            cout << "Stack Overflow! Cannot push " << value << endl; 
        } else { 
            top++;              
            arr[top] = value;   
            cout << value << " pushed into stack." << endl; 
        } 
    } 
    void pop() { 
        if (top == capacity-1) { 
            cout << "Stack Underflow! Nothing to pop." << endl; 
        } else { 
            cout << arr[top] << " popped from stack." << endl; 
            top--;    
        } 
    } 
    void peek() { 
        if (top == capacity-1) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Top element is: " << arr[top] << endl; 
        } 
    } 
    void display() { 
        if (top == capacity-1) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Stack elements (top to bottom): "; 
            for (int i = top; i >= 0; i--) { 
                cout << arr[i] << " "; 
            } 
            cout << endl; 
        } 
    } 
    bool isEmpty() { 
        return (top == capacity-1); 
    } 
    int size() { 
        return top + 1; 
    }
    void reverseDisplay() { 
        if (isEmpty()) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Stack elements (bottom to top): "; 
            for (int i = 0; i <= top; i++) { 
                cout << arr[i] << " "; 
            } 
            cout << endl; 
        } 
    }  
};  
int main() { 
    cout<<"Enter the size of stack";
    int n; cin >>n;
    Stack s(n); 
 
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