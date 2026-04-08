#include<iostream>
using namespace std;
class tempConversion{
    public:
    float C,K,F;
    void gettemp(){
       cout<<"enter the temp in kelvin";
       cin>>K;
       cout<<"enter the temp in celcius";
       cin>>C;
       cout<<"enter the temp in fehrenheit";
       cin>>F;
       
    }
    
};
class conversion:public tempConversion{
    public:
    void convert(){
    F=9/5*C+32;
    K=C+273.15;
        
    }
    void display(){
        cout<<"kelvin"<<K<<endl;
        cout<<"celcius"<<C<<endl;
        cout<<"fehrenheit"<<F<<endl;
        
    }
    
    
};
int main(){
    conversion obj;
    obj.gettemp();
    obj.convert();
    obj.display();
    return 0;
}
