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
    void insertAtStart(node* &head,int value){
        node* newNode=new node(value);
        newNode->next=head;
        head=newNode;
        return;
    }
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
    n.insertAtStart(head,10);
    n.insertAtStart(head,20);
    n.display(head);
}