
#include<iostream>
#include <cstring>
using namespace std;


// this class is ABSTRACT BASE CLASS
class CWH{
    protected:
    string title;
    float rating;
    public:
    CWH(string s,float r){
        title =s;
        rating = r;
    }
    //DO - NOTHING function -> pure virtual function
     virtual void display() = 0; 
    //NOW mandatory to define display function in DERIVED class  due to pure vf othervise throw erre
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

system ("pause");
return 0;
}