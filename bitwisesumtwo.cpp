#include<iostream>
using namespace std;
class bitwisetwosum
   { public:
int sum(int a,int b){
    return (a^b);
}
void show(){
    cout<<"sum of two number is:"<<sum(10,20)<<endl;
}
};
int main(){
    bitwisetwosum b;
    b.show();
    return 0;
}