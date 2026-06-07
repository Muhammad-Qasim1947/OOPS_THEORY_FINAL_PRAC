#include <iostream>
using namespace std ;

template <class T>

void shownum(T a){
    cout << a << endl ;
}

template <class T>
void shownum(T a , T b){
    cout << a << " , " << b << endl ;
}

int main(){
    shownum(5);
    shownum(5, 10);

    return 0 ;

}