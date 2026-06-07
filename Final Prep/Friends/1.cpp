#include<iostream>
using namespace std ;

class B ;

class A{
    private :
    int x ;

    public :
    A(int x):x(x){}
    void show(B b);
    friend class B ;
};

class B{
    private :
    int y ;

    public :
    B(int y):y(y){}
    void show(A a){
        cout<<a.x<<endl;
    }

    friend class A ;
}; 
 void A::show(B b){
    cout<<b.y<<endl;
 }
 int main(){
A a1(3);
B b1(4);
a1.show(b1);
b1.show(a1);


 }