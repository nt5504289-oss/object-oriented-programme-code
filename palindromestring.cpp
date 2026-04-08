
    #include<iostream>
#include<string>
using namespace std;
int main(){
    
    string str;
    string rev="";
    
    cout<<"enter the string:";
    cin>>str;
    for(int i=str.length()-1;i>=0;i--){
        rev+=str[i];
        
    }
        if(str==rev){
        cout<<"this is palidrome string";
    }
    else{
        cout<<"this is not palidrome string";
    }
    
    return 0;
}
