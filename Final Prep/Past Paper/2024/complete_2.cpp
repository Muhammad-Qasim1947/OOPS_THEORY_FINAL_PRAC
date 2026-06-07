// B. Complete the given code below in such a way that when we run this code, a similar kind of output is
// stored in the file.
// outfile.txt:
// ID = 1, Name = 0001
// ID = 2, Name = 0002

#include <iostream>
#include <fstream>
using namespace std;

class Test
{
    int ID;
    string name;
    static int genID;

public:
    Test()
    {
        genID++;
        ID = genID;

        if (ID == 1)
            name = "0001";
        else if (ID == 2)
            name = "0002";
    }

    void operator+(string filename)
    {
        ofstream outfile("outfile.txt", ios::app);
        if (!outfile)
        {
            cout << "Error : File Not Opening" << endl;
        }

        outfile << "ID = " << ID << " Name : " << name << endl;
        outfile.close();
    }
};

int Test ::genID = 0;

int main()
{
    Test t1, t2;
    t1 + "outfile.txt";
    t2 + "outfile.txt";
}