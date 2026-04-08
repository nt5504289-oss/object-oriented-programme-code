#include<iostream>
using namespace std;
class counter{
    protected:
    int count;
    public:
    counter(){
        count=0;
    }
    counter(int c){
        count=c;
    }
    int getcount(){

        return count;
    }
    counter operator ++(){
        return counter(++count);
    }

};
class countDN:public counter{
    public:
    counter operator --(){
        return counter(--count);
    }
};
int main(){
    countDN c1;
    cout<<c1.getcount();
    ++c1; ++c1; ++c1;
    cout<<c1.getcount();
    --c1; --c1;
    cout<<c1.getcount();
    return 0;
}