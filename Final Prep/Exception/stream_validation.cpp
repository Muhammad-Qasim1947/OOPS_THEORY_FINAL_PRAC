#include <fstream>
#include <iostream>
using namespace std;

void checkStreamState(const string& filename)
{
    ifstream file(filename);

    // check file opening
    if (file.fail())
    {
        cout << "File opening failed" << endl;
    }

    // check serious error
    if (file.bad())
    {
        cout << "Unrecoverable stream error" << endl;
    }

    // check end of file
    if (file.eof())
    {
        cout << "End of file reached" << endl;
    }

    file.close();
}

int main()
{
    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    checkStreamState(filename);

    return 0;
}