// Output:
// 0, 1
// 0, 1
// 0, 1
#include <iostream>
using namespace std;

class Q4
{
private:
    int num;

public:
    Q4(int x)
    {
        num = x;
    }

    bool operator>(const Q4 &obj)
    {
        return this->num > obj.num ;
    }
};

template <typename T>
bool greaterThan(T val1, T val2)
{
    if (val1 > val2)
        return true;
    else
        return false;
}

int main()
{
    int i1 = 10, i2 = 20;
    float f1 = 10.1f, f2 = 20.2f;

    Q4 obj1(10), obj2(20);

    cout << greaterThan(i1, i2) << ", " << greaterThan(i2, i1) << endl;

    cout << greaterThan(f1, f2) << ", " << greaterThan(f2, f1) << endl;

    cout << greaterThan(obj1, obj2) << ", " << greaterThan(obj2, obj1) << endl;

    return 0;
}