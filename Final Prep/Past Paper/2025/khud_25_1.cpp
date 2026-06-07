#include <iostream>
#include <exception>
#include <fstream>
#include <string>
using namespace std;

class FileAccessException
{
public:
    const char *what()
    {
        return "Error : File Excess Exception";
    }
};

class ExtractionException
{
public:
    const char *what()
    {
        return "Error : Extraction Exception";
    }
};

class DeleteTraceException
{
public:
    const char *what()
    {
        return "Error : Delete Trace Exception";
    }
};

class MissionSetup
{
public:
    virtual void accessIntel() = 0;
    virtual void extractPayload() = 0;
    virtual void deleteTraces() = 0;
};

string encrypt(string str)
{
    for (int i = 0; i < str.size(); i++)
    {
        str[i] = str[i] + 3;
    }
    return str;
};

string decrypt(string str)
{
    for (int i = 0; i < str.size(); i++)
    {
        str[i] = str[i] - 3;
    }
    return str;
};

class intelrecord
{
private:
    int recordid;
    char targetlocation[50];
    int risklevel;
    char payload[100];
    bool isdeleted;

public:
    void input()
    {
        cout << "Enter Record ID : " << endl;
        cin >> recordid;
        cout << "Enter Target Location : " << endl;
        cin >> targetlocation;
        cout << "Enter Risk Level : " << endl;
        cin >> risklevel;
        cout << "Enter Payload : " << endl;
        cin >> payload;

        string temp = encrypt(payload);
        for (int i = 0; i < temp.size(); i++)
        {
            payload[i] = temp[i];
        }
        isdeleted = false;
    }

    void display(bool decryptflag)
    {
        cout << "\nID: " << recordid;
        cout << "\nTarget: " << targetlocation;
        cout << "\nRisk: " << risklevel;

        if (decryptflag)
        {
            cout << "Payload : " << decrypt(payload) << endl;
        }
        else
        {
            cout << "Payload : " << payload << endl;
        }
    }

    int getrisklevel()
    {
        return risklevel;
    }

    bool ismarkeddeleted()
    {
        if (isdeleted)
        {
            return true;
        }
        return false;
    }

    void markdeleted()
    {
        isdeleted = true;
    }
};

class operation : public MissionSetup
{
public:
    void accessIntel()
    {
        ifstream infile("intel.dat", ios::binary);
        if (!infile)
        {
            throw FileAccessException();
        }

        intelrecord r;

        while (infile.read((char *)&r, sizeof(r)))
        {
            if (!r.ismarkeddeleted())
            {
                r.display(true);
            }
        }
    }

    void extractPayload()
    {
        ifstream infile("intel.dat", ios::binary);
        ofstream outfile("extracted.dat", ios::binary);

        if (!infile || !outfile)
        {
            throw FileAccessException();
        }

        intelrecord ir;
        bool found = false;

        while (infile.read((char *)&ir, sizeof(ir)))
        {
            if (ir.getrisklevel() >= 8)
            {
                outfile.write((char *)&ir, sizeof(ir));
                found = true;
            }
        }

        infile.close();
        outfile.close();

        if (!found)
        {
            throw ExtractionException();
        }
    }

    void deleteTraces()
    {
        fstream file("intel.dat", ios::in | ios::out | ios::binary);
        if (!file)
        {
            throw FileAccessException();
        }

        intelrecord ir;
        bool updated = false;

        while (file.read((char *)&ir, sizeof(ir)))
        {
            if (ir.getrisklevel() >= 8)
            {
                ir.markdeleted();
                int pos = file.tellg();
                file.seekg(pos - sizeof(ir));
                file.write((char *)&ir, sizeof(ir));
                updated = true;
            }
        }
        if (!updated)
        {
            throw DeleteTraceException();
        }
        
    }
};

int main()
{
}