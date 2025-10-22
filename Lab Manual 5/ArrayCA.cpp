#include <iostream> 
using namespace std; 
 
#define SIZE 10   // Maximum size of stack to 10 
 
class Stack { 
private: 
    int arr[SIZE];  // Array to store stack elements 
    int top;        // Index of the top element 
 
public: 
    // Constructor 
    Stack() { 
        top = -1;   // Stack is initially empty 
    } 
     // Push: Add an element to the stack (Add this function within stack class) 
    void push(int value) { 
        if (top == SIZE - 1) { 
            cout << "Stack Overflow! Cannot push " << value << endl; 
        } else { 
            top++;              // Move top pointer upward 
            arr[top] = value;   // Insert value 
            cout << value << " pushed into stack." << endl; 
        } 
    } 
    // Pop: Remove the top element 
    void pop() { 
        if (top == -1) { 
            cout << "Stack Underflow! Nothing to pop." << endl; 
        } else { 
            cout << arr[top] << " popped from stack." << endl; 
            top--;   // Move top pointer downward 
        } 
    } 
     // Peek: Show the top element without removing it 
    void peek() { 
        if (top == -1) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Top element is: " << arr[top] << endl; 
        } 
    } 
     // Display: Print all elements in the stack 
    void display() { 
        if (top == -1) { 
            cout << "Stack is empty!" << endl; 
        } else { 
            cout << "Stack elements (top to bottom): "; 
            for (int i = top; i >= 0; i--) { 
                cout << arr[i] << " "; 
            } 
            cout << endl; 
        } 
    } 
      // isEmpty: Check if stack is empty 
    bool isEmpty() { 
        return (top == -1); 
    } 
 
    // Return the number of elements in the stack 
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
    Stack s; 
 
    s.push(10); 
    s.push(20); 
    s.push(30); 
    s.push(40); 
    s.push(50); 
    s.push(60); // will overflow 
 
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