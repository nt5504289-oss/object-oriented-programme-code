#include<fstream>
#include<iostream>
using namespace std;
struct Student{
    char name[30];
    int age;
    float marks;

};
int main(){
    Student s={"john",19,85.5};
    ifstream file("student.dat",ios::binary);
    file.read((char*)&s,sizeof(s));
    file.close();
    cout<<"Data read from file:"<<endl;
    cout<<"Name: "<<s.name<<endl;
    cout<<"Age: "<<s.age<<endl;
    cout<<"Marks: "<<s.marks<<endl;
    return 0;
}