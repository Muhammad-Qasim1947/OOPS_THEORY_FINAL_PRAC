#include <iostream>
using namespace std;

template <class T>
void swapnum(T &a, T &b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 5, y = 10;

    cout << "Before Swapping:" << endl;

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    swapnum(x, y);

    cout << "\nAfter Swapping:" << endl;

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}