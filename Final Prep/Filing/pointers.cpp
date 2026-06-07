#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file("pointers.txt", ios::out);

    if (!file)
    {
        cout << "Error" << endl;
        return 1;
    }

    file << "muhammadqasim" << endl;
    file.close();

    //==========================================================
    file.open("pointers.txt", ios::in | ios::out);

    if (!file)
    {
        cout << "Error" << endl;
        return 1;
    }

    // current write pointer
    cout << "Initital Write Pointer : " << file.tellp() << endl ;

    // change position to write
    file.seekp(8);
    file.put('X');

    // current read pointer
    cout << "Initial get pointer: " << file.tellg() << endl;

    // change position
    file.seekg(8, ios::beg);

    cout << "New Pointer Position : " << file.tellg() << endl;

    string str;
    getline(file, str);

    cout << str << endl;
    return 0;
}