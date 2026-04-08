#include<iostream>
using namespace std;
class elementstore{
    public:
    int element;
    int array[100];
    
    elementstore(){
        for(int i=0;i<100;i++){
            array[i]=0;
        }
    }
    
    void store(){
        for(int i=0;i<100;i++){
            array[i]=0;
        }
    }
    void insert(int element){
        cout<<"enter the element to be inserted:"<<element<<endl;
        for(int i=0;i<100;i++){
            if(array[i]==0){
                array[i]=element;
                break;
            }
        }
    }
    void update(int oldelement,int newelement){
        cout<<"enter the element to be updated:"<<oldelement<<"with new element:"<<newelement<<endl;
        for(int i=0;i<100;i++){
            if(array[i]==oldelement){
                array[i]=newelement;
                break;
            }
        }
    }
    void deleteElement(int element){
        cout<<"enter the element to be deleted:"<<element<<endl;
        for(int i=0;i<100;i++){
            if(array[i]==element){
                array[i]=0;
                break;
            }
        }
    }
    void display(){
        cout<<"elements in the array are:"<<endl;
        for(int i=0;i<100;i++){
            if(array[i]!=0){
                cout<<array[i]<<" ";
            }
        }
    }
};
int main(){
    elementstore e;
    e.insert(1);
    e.insert(2);
    e.insert(3);
    e.insert(4);
    e.insert(5);
    e.insert(6);
    e.insert(7);
    e.insert(8);
    e.insert(9);
    e.insert(10);
   
    e.update(5,15);
    e.deleteElement(3);
    e.display();
    return 0;
}