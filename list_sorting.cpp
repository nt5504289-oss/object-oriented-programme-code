#include<iostream>
using namespace std;
class person{
    protected:
    char name[30];
    public:
    void setname(){
        cout<<"enter name:";
        cin>>name;

    }
    void print(){
        cout<<"\nname is:"<<name;
    }
};


int main(){
    person* pers[100];
    int n=0;
    char choice;
    do{
        pers[n]=new person;
        pers[n]->setname();
        n++;
        cout<<"do you want to enter another person?(y/n):";
        cin>>choice;
    }while(choice=='y');
    for(int i=0;i<n;i++){
        cout<<"\nperson"<<i+1;
        pers[i]->print();

    }
    cout<<endl;
    return 0;
}