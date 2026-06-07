#include <iostream>
using namespace std;

void withdrawl(int withdraw, int &balance)
{
    if (withdraw < 0)
    {
        throw "Invalid Amount";
    }
    if (withdraw == 0)
    {
        throw 0;
    }
    if (withdraw > balance)
    {
        throw 'E';
    }

    balance -= withdraw;
    cout << "Amount Withdrawl : " << withdraw << endl ;
    cout << "Remaining Balance : " << balance << endl ;
}

int main()
{
    int balance = 10000 ;
    int withdraw = 2000 ;

    try
    {
        withdrawl(withdraw , balance);
    }    
    catch(const char *message)
    {
        cout << "Error : " << message << endl;
    } 
    catch(int e){
        cout << "Error : " << e << endl ;
    }
    catch(char e){
        cout << "Error : " << e << endl ;
    }
    catch(...){
        cout << "Default Exception" << endl;
    }
}