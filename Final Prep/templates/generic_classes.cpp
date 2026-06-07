#include <iostream>
using namespace std ;

template <class T1 , class T2>

class box{
    T1 height ;
    T2 width ;

public :
    box(T1 h , T2 w){
        height = h ;
        width = w ;
    }

    void show(){
        cout << "Height : " << height << endl ;
        cout << "Width : " << width << endl ;
    }
};

int main(){
    box<int , int> b1(2,3);
    box<int , double> b2(2,4.4);

    b1.show();
    b2.show();

    return 0 ;
}