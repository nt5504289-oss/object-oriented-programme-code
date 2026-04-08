#include<iostream>
using namespace std;
class animal{
    public:

    virtual void makeSound(){

    }

};
class dog:public animal{
    public:
    void makeSound() override{
        cout<<"bark "<<endl;
    }
};
class cat:public animal{
    public:
    void makeSound() override{
        cout<<"meow"<<endl;
    }
};
int main(){
    animal* a;
    a=new dog;
    a->makeSound();
    a=new cat;
    a->makeSound();
    return 0;

    

}