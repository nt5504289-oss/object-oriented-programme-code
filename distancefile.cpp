#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class Distance{
    private:
    int feet;
    float inch;
    public:
    
    Distance(){
        feet=0;
        inch=0.0;
    }
    Distance(int f,float i){
        feet=f;
        inch=i;
    }
    void getdata(){
        cout<<"enter feet";
        cin>>feet;
        cout<<"enter inch";
        cin>>inch;

    }
    void writetofile(){
        ofstream outfile("distance.txt");
        outfile<<feet<<" "<<inch;
        outfile.close();
    }
    void readtofile(){
        ifstream infile("distance.txt");
        infile>>feet>>inch;
        infile.close();
    }
    void showdata(){
        cout<<"feet="<<feet<<endl;
        cout<<"inch="<<inch<<endl;
    }
    Distance add(Distance d2){
        Distance d;
        d.feet=feet+d2.feet;
        d.inch=inch+d2.inch;
        if(d.inch>=12){
            d.inch-=12;
            d.feet++;
        }
        return d;
    }
};
int main(){
    Distance d1,d2(10,5.5),d3;

    d1.getdata();
    d2.getdata();
    d3=d1.add(d2);
    d3.showdata();
    d3.writetofile();
    d3.readtofile();
    cout<<"distance read from file:"<<endl;
    d3.showdata();
    d3.infile.close();
    return 0;
}