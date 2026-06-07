// #include <iostream>
// #include <exception>
// using namespace std;

// int main()
// {
//     try
//     {
//         int* myarray = new int[999999999999999999];// still large but safer type
//     }
//     catch (bad_alloc &e)
//     {
//         cout << "Standard exception: " << e.what() << endl;
//     }

//     return 0;
// }

#include <iostream>
#include <exception>
using namespace std;

int main()
{

    try
    {
        int age;
        cout << "Enter age: ";
        cin >> age;

        if (age < 0)
        {
            throw runtime_error("Age cannot be negative");
        }

        cout << "Valid age: " << age << endl;
    }

    catch (runtime_error &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}