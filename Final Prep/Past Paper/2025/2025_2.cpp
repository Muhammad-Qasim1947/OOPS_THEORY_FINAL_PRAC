// Q2: In the heat of the 2025 Indo-Pak digital conflict, Pakistan's elite cyber unit—Unit Zero-Hawk—launches a top-
// secret cyber offensive, code-named Operation Bunyan-ul-Marsoos. The operation involves breaching India’s
// encrypted cyber defense system and deploying stealth payloads through a C++-driven terminal simulation.
// Phase 1: Mission Setup – Abstract Class Design (1 mark)
// Define an abstract class CyberOperation containing the following pure virtual functions:
// ● accessIntel() – Reads data from the binary file, decrypts payloads using Caesar cipher from Phase 3, and
// displays only undeleted records.
// ● extractPayload() – Extracts records with high risk level (≥ 8) based on riskLevel logic from Phase 2 and
// saves them into a separate file as described in Phase 4.
// ● deleteTraces() – Marks high-risk records as deleted using logic from Phase 5.
// Implement these pure virtual functions in a derived class (e.g., Operation).If necessary, declare friend class Operation;
// in the IntelRecord class to permit file-level data access OR add public getters/setters if needed.
// Phase 2: Data Infiltration – Binary File Creation (3 marks)
// Create a class IntelRecord with the following attributes: int recordID, char targetLocation[50], int riskLevel, char
// payload[100], bool isDeleted. Implement the following functions:
// ● input() – Takes user input for all fields and encrypts the payload using Caesar cipher with a shift of +3.
// ● display(bool decrypt) – Displays record details; if decrypt is true, decrypts the payload using Caesar cipher
// (relevant for Phase 3).
// ● getRiskLevel() – Returns the risk level of the record; used in Phase 4 and Phase 5.
// ● isMarkedDeleted() – Returns true if the record is already marked as deleted; used in Phase 3.
// ● markDeleted() – Sets the deletion status to true; used in Phase 5.
// Phase 3: Accessing Classified Data (2 marks)
// Open intel.dat in binary mode, read all records, and display only those where isDeleted is false. Each displayed record
// must have its payload decrypted using Caesar cipher with a shift of -3.
// Caesar Cipher (Explanation):It shifts each character by a fixed number of positions.
// Example: Original text = attack, shift +3 → dwwdfn
// To decrypt, shift -3 → dwwdfn → attack
// Phase 4: High-Risk Extraction (1 mark)
// Find all records with riskLevel >= 8 (as defined in Phase 2) and copy them into a file named extracted.dat.
// If no such record exists, throw ExtractionException.
// Phase 5: Digital Sanitization (1 mark)
// Open intel.dat and mark all records with riskLevel >= 8 (refer to Phase 2) as deleted using markDeleted().
// If no records are updated, throw DeleteTraceException.
// Phase 6: Exception Handling War Room (2 marks) Define the following custom exceptions:
// ● FileAccessException – Thrown when a file fails to open("File could not be opened!").
// ● ExtractionException – Thrown when no high-risk data is found during extraction ("No high-risk records found
// for extraction!")(used in Phase 4).
// ● DeleteTraceException – Thrown when no records are marked as deleted (used in Phase 5).( "No traces
// marked as deleted!")

#include <iostream>
#include <fstream>
#include <exception>
using namespace std;

class FileAccessException
{
public:
    const char *what() { return "File could not be opened!"; }
};

class ExtractionException
{
public:
    const char *what() { return "No high-risk records found for extraction!"; }
};

class DeleteTraceException
{
public:
    const char *what() { return "No traces marked as deleted!"; }
};

string encrypt(string s)
{
    for (int i = 0; i < s.length(); ++i)
    {
        s[i] += 3; // c = c + 3 ki jagah shortcut
    }
    return s;
}

string decrypt(string s)
{
    for (int i = 0; i < s.length(); ++i)
    {
        s[i] -= 3; // c = c - 3 ki jagah shortcut
    }
    return s;
}

class cyberoperation
{
public:
    virtual void accessintel() = 0;    // phase 3
    virtual void extractpayload() = 0; // phase 4
    virtual void deletetraces() = 0;   // phase 5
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
            payload[i] = temp[i];

        isdeleted = false;
    }

    void display(bool decryptFlag)
    {
        cout << "\nID: " << recordid;
        cout << "\nTarget: " << targetlocation;
        cout << "\nRisk: " << risklevel;

        if (decryptFlag)
            cout << "\nPayload: " << decrypt(payload);
        else
            cout << "\nPayload: " << payload;

        cout << "\nDeleted: " << isdeleted << endl;
    }

    int getrisklevel()
    {
        return risklevel;
    }

    bool ismarkdeleted()
    {
        return isdeleted;
    }

    void markdeleted()
    {
        isdeleted = true;
    }
};

class operation : public cyberoperation
{
public:
    void accessintel()
    {
        ifstream file("intel.dat", ios::binary);
        if (!file)
            throw FileAccessException();

        intelrecord r;

        while (file.read((char *)&r, sizeof(r)))
        {
            if (!r.ismarkdeleted())
            {
                r.display(true);
            }
        }
        file.close();
    }

    void extractpayload()
    {
        ifstream file("intel.dat", ios::binary);
        ofstream out("extracted.dat", ios::binary);

        if (!file || !out)
        {
            throw FileAccessException();
        }

        intelrecord r;
        bool found = false;

        while (file.read((char *)&r, sizeof(r)))
        {
            if (r.getrisklevel() >= 8)
            {
                out.write((char *)&r, sizeof(r));
                found = true;
            }
        }

        file.close();
        out.close();

        if (!found)
            throw ExtractionException();
    }

    void deletetraces()
    {
        fstream file("intel.dat", ios::out | ios::in | ios::binary);

        if (!file)
        {
            throw FileAccessException();
        }

        intelrecord r;
        bool updated = false;

        while (file.read((char *)&r, sizeof(r)))
        {
            if (r.getrisklevel() >= 8)
            {
                r.markdeleted();
                int pos = file.tellp();
                file.seekp(pos - sizeof(r));
                file.write((char *)&r, sizeof(r));
                updated = true;
            }
        }
        file.close();

        if (!updated)
            throw DeleteTraceException();
    }
};

int main()
{
    operation op;

    try
    {
        op.accessintel();
        op.extractpayload();
        op.deletetraces();
    }
    catch (FileAccessException e)
    {
        cout << e.what();
    }
    catch (ExtractionException e)
    {
        cout << e.what();
    }
    catch (DeleteTraceException e)
    {
        cout << e.what();
    }

    return 0;
}