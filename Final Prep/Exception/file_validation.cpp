#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

class filehandler
{
public:
    static bool validatefileoperation(const string &filename)
    {
        try
        {
            ifstream file(filename);
            if (!file.is_open())
            {
                throw runtime_error("Cannot Open File");
            }

            //file.exceptions(ifstream::failbit | ifstream::badbit);

            string line;
            if (!getline(file, line))
            {
                throw runtime_error("File Is Empty");
            }
            return true;
        }
        catch (const exception &e)
        {
            cout << "File Error : " << e.what() << endl;
            return false;
        }
    }
};

int main()
{
    string testFile = "/path/to/test/file.txt";

    bool isValid = filehandler::validatefileoperation(testFile);
   
    if (isValid == true)
    {
        cout << "Success" << endl;
    } else {
        cout << "Failure" << endl ;
    }
    return 0;
}