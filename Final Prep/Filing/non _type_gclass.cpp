#include <iostream>
using namespace std;

template <class T, int size>

class Array
{
    T arr[size];

public:
    void set(int index, T value)
    {
        arr[index] = value;
    }

    T get(int index)
    {
        return arr[index];
    }
};

int main()
{
    Array<int, 5> obj;

    obj.set(0, 10);
    obj.set(1, 20);

    cout << obj.get(0) << endl;
    cout << obj.get(1) << endl;

    return 0;
}