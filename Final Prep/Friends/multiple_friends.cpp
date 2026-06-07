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

    friend void add(A objA, B objB);
};

class B
{
private:
    int y;

public:
    B() {}

    friend void add(A objA, B objB);

    B(int m) : y(m)
    {
    }
};

void add(A objA, B objB)
{
    int sum;
    sum = objA.x + objB.y;
    cout << "Sum : " << sum << endl;
}

int main()
{
    B b(2);
    A a(2);

    add(a, b);
}