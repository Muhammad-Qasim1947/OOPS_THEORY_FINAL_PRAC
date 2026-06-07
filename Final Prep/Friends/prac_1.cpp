// Example 3 (Mixed scenario — VERY IMPORTANT)

// Create a class Distance and overload ++ operator to increase value.
// Also use a friend function to compare two distances.

// 👉 This mixes:

// unary operator (++ or --)
// friend function
// object handling

#include <iostream>
using namespace std;

class Distance
{
private:
    int meter;

public:
    Distance() {}

    Distance(int m) : meter(m) {}

    friend Distance operator++(Distance&);
    friend bool operator==(Distance, Distance);

    void display()
    {
        cout << "Meter : " << meter << endl;
    }
};

Distance operator++(Distance &d1)
{
    ++d1.meter;
    return d1.meter;
}

bool operator==(Distance d1, Distance d2)
{
    if (d1.meter == d2.meter)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    Distance d1(100), d2(150), d3;

    ++d1;
    d1.display();

    if (d1 == d2)
    {
        cout << "Equal" << endl;
    }
    else
    {
        cout << "Not Equal" << endl;
    }
}