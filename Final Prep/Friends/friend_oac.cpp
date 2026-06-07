// friend function of another class
// Create two classes:

// 1. Class A
// Has a private data member int x
// Constructor initializes x
// 2. Class B
// Has a private data member int y
// Constructor initializes y
// 🔥 Task:
// Create a friend function add(A objA, B objB)
// This function should:
// Access private data of both classes
// Print the sum of x + y
// 📌 Requirements:
// Use constructor for initialization
// Friend function should be declared in both classes
// Define friend function outside both classes
// Call it from main()

#include <iostream>
using namespace std;

class B;

class A
{
private:
    int x;

public:
    A() {}

    A(int n) : x(n)
    {
    }

    void add( B objB);
};

class B
{
private:
    int y;

public:
    B() {}

    friend void A ::add( B objB);

    B(int m) : y(m)
    {
    }
};

void A::add(B objB)
{
    int sum;
    sum = x + objB.y;
    cout << "Sum : " << sum << endl;
}

int main()
{
    B b(2);
    A a(2);

    a.add(b);
}