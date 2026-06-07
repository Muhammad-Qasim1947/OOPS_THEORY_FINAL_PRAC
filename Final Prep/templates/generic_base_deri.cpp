#include <iostream>
using namespace std ;

template <class T>

class base{
   protected :
   T value ;

   public :
   base(T val) : value(val){
   }
};

template <class T>
class derived : public base<T>{
    public :
    derived(T val) : base<T>(val){
    }

    void show(){
        cout << "VALUE : " << this->value << endl;
    }

};

int main(){
    derived<int> obj(10) ;
    obj.show();

    return 0 ;

}