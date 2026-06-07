// output
// 100
// 0, 1

#include <iostream>
using namespace std;

int myFunction(int value)
{
    if (value == 0)
        return 0;
    else if (value == 10)
        return 1;
    else
        throw 100;
}

int main()
{
    int num1 = 0, num2 = 10, num3 = 100;
    int res1, res2, res3;
    try
    {
        res1 = myFunction(num1);
        res2 = myFunction(num2);
        res3 = myFunction(num3);
    }
    catch (int i)
    {
        cout << i << endl;
        cout << res1 << " " << res2 << endl;
    }

    return 0;
}