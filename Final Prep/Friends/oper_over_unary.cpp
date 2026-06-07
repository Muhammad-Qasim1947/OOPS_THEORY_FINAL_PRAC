#include <iostream>
using namespace std;

class UnaryFriend
{
    int a = 10;
    int b = 20;

public:
    void getvalues()
    {
        cout << "Values of A and B\n";
        cout << a << "\n"
             << b << "\n"
             << endl;
    }
    void friend operator-(UnaryFriend &x);
};

void operator-(UnaryFriend &x)
{
    x.a = -x.a; // Object name must be used as it is a friend function
    x.b = -x.b;
}

int main()
{
    UnaryFriend x1;
    cout << "Before Overloading\n";
    x1.getvalues();
    cout << "After Overloading \n";
    -x1; // operator-(x1);
    x1.getvalues();
    return 0;
}