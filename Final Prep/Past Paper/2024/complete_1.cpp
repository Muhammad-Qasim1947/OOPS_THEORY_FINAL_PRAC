// For the given class, you are required to create a specialized template that manages computations
// specifically when both arrays are characters with a size of 10. Overload the function so that it returns a
// string containing all elements of arr1 followed by all elements of arr2.

#include <iostream>
using namespace std;

template <class T, int size>
class QuestionTemplate
{
    T arr1[size];
    T arr2[size];

public:
    QuestionTemplate()
    {
        // assume numbers only for now
        for (int i = 0; i < size; i++)
        {
            arr1[i] = i;
            arr2[size - i - 1] = i;
        }
    }
    T *add()
    {
        T *arr = new T[size];
        for (int i = 0; i < size; i++)
            arr[i] = arr1[i] + arr2[i];
        return arr;
    }
};

template <>
class QuestionTemplate<char, 10>
{
private:
    char arr1[10];
    char arr2[10];

public:
    QuestionTemplate()
    {
        for (int i = 0; i < 10; i++)
        {
            arr1[i] = 'a' + i;
            arr2[i] = 'A' + i;
        }
    }

    string add()
    {
        string result = " ";
        for (int i = 0; i < 10; i++)
        {
            result += arr1[i];
        }

        for (int i = 0; i < 10; i++)
        {
            result += arr2[i];
        }

        return result;
    }
};

int main()
{
    QuestionTemplate<int, 10> qt;
    int *res = qt.add();
    for (int i = 0; i < 10; i++)
        cout << res[i] << endl;
    QuestionTemplate<char, 10> ct;
    cout << ct.add();
}