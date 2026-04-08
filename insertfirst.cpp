#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int val){
        data=val;
        next=nullptr;
    }
};
void insert(node* &head,int val){
   node* newNode=new node(val);
  newNode->next=head;
  head=newNode;
   }
    
    void display(node* head){
        node* p=head;
        while(p!=nullptr){
            cout<<p->data<<" ";
            p=p->next;
        }
    }
    

int main(){
    node* head=nullptr;
    insert(head,20);
    insert(head,30);
    insert(head,40);
    
 display(head);
}