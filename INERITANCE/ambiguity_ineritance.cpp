#include<iostream>
using namespace std;
class Base1{
    public:
    void say(){
        cout<<"good morning base1"<<endl;
    }
};

class Base2{
    public:
    void say(){
        cout<<"good night base2"<<endl;
    }
};

class Derived:public Base1,public Base2{
    int a;
    public:
    void say(){
        Base1::say();//Base1 ka say chayga   agr ye na hota to error ata
    }
};



class B{
    public:
    void say(){
        cout<<"hello world"<<endl;
    }
};

class D:public B{
    public:
    //agr isska apna say define nhi h to inherited wala "say()" function calayga
    void say(){
        cout<<"hello PIET"<<endl;
    }

};
int main(){

    //****ambiguitty 1******//
    Base1 b;
    b.say();

    Base2 b2;
    b2.say();

    Derived d;
    d.say();

    //****ambiguitty 1******//
    B b1;
    b1.say();

    D d1;
    d1.say();//apne wala say claygaa  aur ussme say define hai to

system ("pause");
return 0;
}