// Write a template class to manage an array of different data types
// showing behaviour of stack. The class must have following
// functions.
// Push : when you push a variable onto the stack, it gets added to
// the top of the stack.
// Pop: when you pop an integer from the stack, you remove the top
// integer from the stack.
// Peek: when you peek at the stack, you can see the integer that is
// currently at the top of the stack, but it remains on the stack.

#include <iostream>
using namespace std;

template <class T>

class stack
{
private:
    T arr[100];
    int top;

public:
    stack()
    {
        top = -1;
    }

    void push(T value)
    {
        if (top >= 99)
        {
            cout << "Stack Overflowed" << endl;
            return;
        }

        top++;
        arr[top] = value;
    }

    void pop()
    {  
        if (top == -1)
        {
            cout << "Stack Underflow" << endl;
            return;
        }

        top--;
    }

    T peek()
    {
        if (top == -1)
        {
            cout << "Stack is empty!" << endl;
            return T(); // default value
        }
        return arr[top];
    }

    void display()
    {
        cout << "Stack: ";
        for (int i = 0; i <= top; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout << "Top element: " << s.peek() << endl;

    s.pop();

    s.display();

    cout << "Top element now: " << s.peek() << endl;

    return 0;
}