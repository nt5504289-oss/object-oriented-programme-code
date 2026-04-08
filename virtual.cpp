#include<iostream>
using namespace std;
class Base{
    public:
    int var_base;
     virtual void display(){
        cout<<"the value of var_base is\n"<<var_base<<endl;

    }
};
class Derived:public Base{
    public:
    int var_derived;
    void display(){
        cout<<"the value of var_base is\n"<<var_base<<endl;
        cout<<"the value of var_derived is \n"<<var_derived<<endl;

    }
};
int main(){
    Base* baseptr;
    Base obj_base;
    Derived obj_derived;
    baseptr=&obj_derived;
    baseptr->var_base= 34;
     // This will cause a compilation error since var_derived is not accessible through Base pointer
    baseptr->display();
}