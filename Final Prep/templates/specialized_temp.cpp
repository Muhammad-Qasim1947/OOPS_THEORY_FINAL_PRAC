#include <iostream>
using namespace std;

// General template
template<class T>
T findMax(T a, T b)
{
    return (a > b) ? a : b;
}

// Specialized template for int
template<>
int findMax(int a, int b)
{
    cout << "I am template for int only" << endl;
    return (a > b) ? a : b;
}

int main()
{
    int intA = 5, intB = 10;
    cout << "Max integer value: " << findMax(intA, intB) << endl;   // specialized template chalegi

    double doubleA = 3.5, doubleB = 7.2;
    cout << "Max double value: " << findMax(doubleA, doubleB) << endl;   // general template chalegi

    cout << "Max Char value: " << findMax('A', 'a') << endl;

    return 0;
}