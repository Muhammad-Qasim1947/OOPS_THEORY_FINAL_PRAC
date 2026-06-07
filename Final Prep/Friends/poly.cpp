#include<iostream>
using namespace std;
class A{
    public:
    virtual void showComp(){
        cout<<"Iam Base class"<<endl;
    }
     ~A(){

    }
};
class B:public A{
    public:
    void showComp(){
        cout<<"Iam Derive class"<<endl;
    }
};
int main(){
A *a1[] = {new B,new B};


a1[0]->showComp();
a1[1]->showComp();


}