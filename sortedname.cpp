#include<iostream>
#include<cstring>
using namespace std;
class person{
    public:
    char name[30];
    void getName(){
        cout<<"enter name:";
        cin>>name;
    }
    void print(){
        cout<<"name\n"<<name;
    }
};
class sortedCharacter:public person{
    public:
    void sortedName(){
        int n=strlen(name);
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(name[i]>name[j]){
                    int temp=name[i];
                    name[i]=name[j];
                    name[j]=temp;
                }
            }
        }
    }
};
int main(){
   
    char choice;
    do{
        sortedCharacter*p;
        p=new sortedCharacter;
        p->getName();
        p->sortedName();
        p->print();
        delete p;
        cout<<"\ndo you want another name(y/n):";
        cin>>choice;
    }
    while(choice=='y');
        
    
    return 0;
}