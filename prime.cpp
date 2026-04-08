#include<iostream>
using namespace std;
int main(){
    int nums;
    int count;
    cout<<"enter the number:";
    cin>>nums;
    for(int i=2;i<=nums;i++){
        count=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            cout<<i<<" ";
        }
    } 
    return 0;
}