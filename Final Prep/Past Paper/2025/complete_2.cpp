// Input.txt Contents:
// Hello World!!
// Output.txt Contents:
// Hello World!! Hello World!!
// Input.txt Contents:
// Bye World!!
// Output.txt Contents:
// Bye World!! Bye World!!

#include <iostream>
#include <fstream>
using namespace std;

string readStringFromFile(string filename)
{
    ifstream infile(filename);
    if (!infile)
    {
        cout << "Error : File Not Opening" << endl;
        return "";
    }

    string str;
    getline(infile, str);
    infile.close();
    return str;
}

void writeStringToFile(string filename, string data)
{
    ofstream outfile(filename);
    if (!outfile)
    {
        cout << "Error : File Not Opening" << endl;
        return;
    }

    outfile << data << " " << data;

    outfile.close();
}

int main()
{
    string fileName[2] = {"input.txt", "output.txt"};
    writeStringToFile(fileName[1], readStringFromFile(fileName[0]));
    return 0;
}