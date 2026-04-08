#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
    node(int val){
data=val;
next=nullptr;
    }
};
node*top=nullptr;

 void push(int val){
    node* newnode=new node(val);
    newnode->data=val;
    newnode->next=top;
    top=newnode;
    
 }
 void pop(int val){
if(top==nullptr){
    cout<<"stack is empty\n";
    

}
else{
    node*p=top;
    cout<<p->data<<"pop val from stack\n";
    p->next=top;
    delete p;

}}
void display(){
    node*p=top;
    while(p!=nullptr){
        cout<<p->data;
        p=p->next;
    }

};

 
 int main(){
    push(10);
    push(20);
    push(30);
    display();
 }
 