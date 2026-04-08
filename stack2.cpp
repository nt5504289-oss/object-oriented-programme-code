#include<iostream>
using namespace std;
int main(){
    int tos=-1;
    if(tos==-1){
cout<<"stack is empty\n";
    }
    tos=0;
    int push[3]={11,22,33};
    for(int i=0;i<3;i++){
        cout<<push[i]<<" ";
        cout<<endl;
        tos++;
    }
    return 0;
    
}
    