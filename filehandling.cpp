/*#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    char ch='x';
    int j=77;
    double d=6.02;
    string str1="hello";
    string str2="student";
    ofstream outfile("Data.txt");// file name;
    outfile<<ch<<" "<<j<<" "<<d<<" "<<str1<<" "<<str2;
    cout<<"file written";
    return 0;}*/

/*#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    char ch='x';
    int j=77;
    double d=6.02;
    string str1;
    string str2;
    ifstream infile ("Data.txt");
    infile>>ch>>j>>d>>str1>>str2;
    cout<<ch<<endl<<j<<endl<<d<<endl<<str1<<endl<<str2;
    return 0;
}*/

/*#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream outfile("Test.txt");
    outfile<<"I am very happy to learn C++ programming language\n";;
    outfile<<"as i got good marks in my last semester\n";
    outfile<<"thank you god\n";
    return 0;

}*/

#include<iostream>
#include<fstream>
using namespace std;
int main(){
    const int max=80;
    char Buffer[max];
    ifstream infile("Test.txt");
    while(!infile.eof()){
        infile.getline(Buffer,max);
        cout<<Buffer<<endl;

    }
    return 0;
}