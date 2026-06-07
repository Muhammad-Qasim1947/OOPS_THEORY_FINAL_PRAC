#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream file;

    // open in read + write mode
    file.open("sample.txt", ios::in | ios::out | ios::trunc);

    if (!file)
    {
        cout << "Error opening file";
        return 0;
    }

    // writing
    file << "hi i am Qasim" << endl;
    file << "studying CS" << endl;

    // move cursor back to start (VERY IMPORTANT)
    file.seekg(0);

    // reading
    string f;

    while (getline(file, f))
    {
        cout << f << endl;
    }

    file.close();
}