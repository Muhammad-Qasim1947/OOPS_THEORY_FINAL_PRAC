#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // Writing in file
    ofstream out("file.txt");

    if (!out)
    {
        cout << "Error opening file" << endl;
        return 1;
    }

    out << "Muhammed Qasim" << endl;
    out << "Computer Science" << endl;
    out << "FAST University" << endl;

    out.close();

    // Reading from file 
    ifstream in("file.txt");

    if (!in)
    {
        cout << "Error opening file" << endl;
        return 1;
    }

    char arr[20];

    while (in)
    {
        in.getline(arr,10);
        cout << arr << endl ;
    }

    in.close();

    return 0;
}