#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream o("newfile.txt");

    if (!o)
    {
        cout << "Failed to open file" << endl;
        return 1;
    }

    for (int i = 65; i <= 90; i++)
    {
        o.put(i);
    }

    o.close();
    
    // Reading
    ifstream in("newfile.txt");

    if (!in)
    {
        cout << "Error opening file" << endl;
        return 1;
    }

    char ch;

    while (in.get(ch))
    {
        cout << ch << " ";
    }

    in.close();

    return 0;
}