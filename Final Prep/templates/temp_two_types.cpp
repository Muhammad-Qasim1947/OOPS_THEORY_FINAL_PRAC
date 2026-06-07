#include <iostream>
using namespace std;

template <class T1 , class T2>
void show(T1 a , T2 b){
    cout << a << " " << b << endl ;
}

int main(){
    show(1.78 , "Qasim");
    show('A' , 12);

    return 0 ;
}