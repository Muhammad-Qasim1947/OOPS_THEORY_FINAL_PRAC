#include <iostream>
using namespace std ;

class demo{
    private :
    int integer ;

    public :
    demo(){}

    demo(int i) : integer(i) {}

    friend ostream &operator<<(ostream &out , const demo &d1);
    friend istream &operator>>(istream &in , demo &d1);
};

ostream &operator<<(ostream &out , const demo &d1){
    out << "integer : " << d1.integer << endl ; 
    return out ;
}

istream &operator>>(istream &in , demo &d1){
    cout << "Enter The Value For x : " << endl ;
    in >> d1.integer;
    return in ;
}

int main(){
    demo d1 ;

    int i ;
    
    cout << "Enter An Integer : " << endl ;
    cin >> d1 ;

    cout << "The integer is: " << d1 << endl;

    return 0 ;

}