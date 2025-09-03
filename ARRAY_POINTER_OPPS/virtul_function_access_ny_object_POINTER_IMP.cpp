
#include<iostream>
#include <cstring>
using namespace std;
class CWH{
    protected:
    string title;
    float rating;
    public:
    CWH(string s,float r){
        title =s;
        rating = r;
    }

      virtual  void display(){cout<<"hello"<<endl;};
};

class CWHVideo : public CWH{
    int videoLength;
    public:
    CWHVideo(string s,float r,int vl):CWH(s,r){
        videoLength = vl;
    }

    void display(){
        cout <<"this is an video with title"<<title<<endl;
        cout <<"rating:"<<rating<<"out of 5"<<endl;
        cout <<"length of video"<<videoLength<<endl;
    }
};

class CWHText : public CWH{
    int words;
    public:
    CWHText(string s,float r,int wc):CWH(s,r){
        words = wc;
    }

    void display(){
        cout <<"this is an  text with title"<<title<<endl;
        cout <<"rating text:"<<rating<<"out of 5"<<endl;
        cout <<"n. of words video"<<words<<endl;
    }
};
int main(){
    string title;
    float rating,vlen;
    int words;

    // //for CWh video
    title = "cpp with us";
    vlen = 15.19;
    rating = 4.5;
    CWHVideo djVideo(title,rating,vlen);
    // djVideo.display();

    // //for CWh video
    title = "cpp with us text";
    words = 159;
    rating = 4.5;
    CWHText djText(title,rating,words);
    // djVideo.display();

    //creating pointers

    CWH *tuts[2];
    tuts[0] = & djVideo;//adrress of object
    tuts[1] = & djText;

    tuts[0]->display();
    tuts[1]->display();

    /*
    rating:4.5out of 5
length of video15
this is an  text with titlecpp with us text
rating text:4.5out of 5
no. of words video159
    */

    //agr class CHW m se virtual void display 
    //se "virtual" hta diya tohh
    //void display(){cout<<"hello"<<endl;};   ye ho tp

    //OUTPUT:
    //hello
    //hello

    // ab base class wala display call hoga
system ("pause");
return 0;
}