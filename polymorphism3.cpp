#include <iostream>
#include <string>

using namespace std;

class payment {
public:
    virtual void makePayment() = 0;//pure virtual function to make payment
    virtual ~payment() {}//virtual destructor to ensure proper cleanup of derived class objects
};

class card : public payment {
    string name;

public:
    card( string  n) : name(n) {}//constructor to initialize name

    void makePayment() override {
        cout << "enter the name as on card " << name << endl;
    }
};

class upi : public payment {
    string upiid;

public:
    upi( string u) : upiid(u) {}

    void makePayment() override {
        cout << "enter the upi id " << upiid << endl;
    }
};

class cash : public payment {
    int amount;

public:
    cash(int a) : amount(a) {}//constructor to initialize amount

    void makePayment() override {//
        cout << "enter the amount to be paid in cash " << amount << endl;
    }
};

class node {
public:
    payment* p;//pointer to payment object//to store the payment method
    node* next;

    node(payment* payobj) {//constructor to initialize payment pointer and next pointer
        p = payobj;
        next = nullptr;
    }
};

class paylist {//class to manage the linked list of payment methods
    node* head;

public:
    paylist() {//constructor to initialize head pointer
        head = nullptr;
    }

    void insert(payment* payobj) {//function to insert a new payment method into the list
        node* newnode = new node(payobj);//create a new node with the payment object
        if (head == nullptr) {//if the list is empty, set the new node as the head
            head = newnode;//if the list is not empty, traverse to the end of the list and add the new node
        } else {
            node* p = head;//traverse to the end of the list
            while (p->next != nullptr) {//traverse to the end of the list
                p = p->next;//move to the next node
            }
            p->next = newnode;//add the new node at the end of the list
        }
    }

    void display() {//function to display the payment methods in the list
        node* p = head;//traverse the list and call makePayment() for each payment method
        while (p != nullptr) {//
            p->p->makePayment();//call the makePayment() function of the payment object
            p = p->next;//move to the next node
        }
    }

    ~paylist() {//destructor to clean up the memory allocated for the payment objects and nodes
        node* p = head;
        while (p != nullptr) {
            node* temp = p;//store the current node in a temporary variable
            p = p->next;//move to the next node
            delete temp->p;//delete the payment object
            delete temp;//delete the node
        }
    }
};

int main() {
    paylist pl;
    pl.insert(new card("tannu thakur"));
    pl.insert(new upi("tannu@upi"));
    pl.insert(new cash(500000));

    cout << "payment methods used in the list are:" << endl;
    pl.display();

    return 0;
}


