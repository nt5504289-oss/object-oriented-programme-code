#include<iostream>
using namespace std;
class employee{
    
    int id;
    float salary;
    char name;
    public:
    employee(){
        id=1;
        salary=14000;
    }
    /*derived class syntax
    class {{derived-class-name}}:{{visibility-mode}}{{base-class-name}}{
    class memeber/methods/etc...}
    note-:
    1-> default visibility mode is private
    2-> private visibility mode: public members of the base class becomes private memebers of the derived class
    3-> public visibility mode: public memebers of the base class becomes public members of the derived class
    4->private members are never inherited*/
    // creating a programmer class derived from employee base class
    

};
class programmmer : employee{
    public:
    int languagecode=9;
}

int main(){
    employee tanu(1),rohan(4)
}