#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;


    node(int value){
        data=value;
        next=nullptr;

    }
    void InsertAtEnd(node* &head,int value){
        node* newNode=new node(value);
        if(head==nullptr)
{
    head=newNode;
    return;
}  
 node* p=head;
 while(p->next!=nullptr){
    p=p->next;
} 
p->next=newNode;
return; }

void display(node* head){
    node* p=head;
    while(p){
        cout<<p->data<<" ";
        p=p->next;
    }
}

};
int main(){
    node* head=nullptr;
    node n(0);
    n.InsertAtEnd(head,10);
    n.InsertAtEnd(head,10);
    n.InsertAtEnd(head,10);
    n.display(head);

    

}