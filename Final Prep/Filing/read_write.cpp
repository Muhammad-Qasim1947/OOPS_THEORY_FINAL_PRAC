#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    //Write
    int x;
    cout << "Enter A Number : " << endl;
    cin >> x;

    ofstream out("Write.bin", ios::binary);

    if (!out)
    {
        cout << "Error opening file for writing";
        return 1;
    }

    out.write((char *)&x, sizeof(x));
    out.close();

    //Write
    ifstream in("Write.bin", ios::binary);

    if (!in)
    {
        cout << "Error opening file for reading";
        return 1;
    }

    in.read((char *)&x, sizeof(x));

    cout << "Value is : " << x;

    in.close();
}