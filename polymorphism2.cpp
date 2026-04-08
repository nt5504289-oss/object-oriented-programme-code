#include<iostream>
using namespace std;
class CWH{
    protected:
    string title;
    float rating;
    public:
    CWH(string s, float r){
       title=s;
        rating=r;

    }
     virtual void display(){

    }
};
class CWHvideo: public CWH{
    int videoLength;
    public:
    CWHvideo(string s,float r,int vl):CWH(s,r){
        videoLength=vl;
    }
    void display(){
        cout<<"the title of video is"<<title<<endl;
        cout<<"the rating of video is "<<rating<<endl;
        cout<<"the length of video is "<<videoLength<<"minutes"<<endl;
    }
};
class CWHtext: public CWH{
    int words;
    public:
    CWHtext(string s,float r,int wc):CWH(s,r){
        words=wc;

 
    }
    void display(){
        cout<<"the title of text is"<<title<<endl;
        cout<<"the rating of text is "<<rating<<endl;
        cout<<"the number of words in text is "<<words<<endl;
    }
};
int main(){
    string title;
    float rating,vlen;
    int words;
    title="Django tutorial";
    rating=4.5;
    vlen=15;
    words=1000;
    CWHvideo djvidio(title,rating,vlen);
    title="Django tutorial text";
    words=500;
    rating=4.8;
    CWHtext djtext(title,rating,words);
    djvidio.display();
    djtext.display();
CWH *tut[2];
tut[0]=&djvidio;
tut[1]=&djtext;
tut[0]->display();
tut[1]->display();

}