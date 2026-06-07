#include <iostream>
using namespace std;

class B;

class A
{
private:
    int wallet;

public:
    friend class B;
    void setWallet(int amount)
    {
        wallet = amount;
    }
    void display()
    {
        cout << "Amount: " << wallet;
    }
};

class B
{
private:
    int toys;
    int bank;

public:
    void OneSidedFreindship(A a)
    {
        cout << "I am Mean friend" << endl;
        cout << "I can access all data of Me class but doesn't share mine :p" << endl;
        cout << a.wallet << endl;
    }

    void LetsHaveATreat(A &a)
    {
        cout << "hehehe" << endl;
        cout << "I am ordering a pizza using my friend wallet :p" << endl;
        a.wallet = 0;
    }

    void setBank(int amount)
    {
        bank = amount;
    }
};

int main()
{
    A a;
    a.setWallet(100);
    B b;
    b.setBank(1000);
    b.OneSidedFreindship(a);
    b.LetsHaveATreat(a);
    a.display();
    return 0;
}