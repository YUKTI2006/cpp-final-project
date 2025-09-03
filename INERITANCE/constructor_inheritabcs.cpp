#include<iostream>
using namespace std;
/*
CASE1
class B : public A{
  order of execution of constructor --> first A() then B()
}

CASE2
class A : public B,public C{
  order of execution of constructor --> B() then C() then A()
}

CASE3
class A : public C,public B{
  order of execution of constructor --> C() then B() then A()
}
*/
class Base1
{
    int data1;
    public:
    Base1 (int i){
        data1 = i;
        cout<<"base1 class constructor called"<<endl;
    }
    void printData1(void){
        cout<<"the value od data1 is "<<data1<<endl;
    }
};

class Base2
{
    int data2;
    public:
    Base2 (int i){
        data2 = i;
        cout<<"base2 class constructor called"<<endl;
    }
    void printData2(void){
        cout<<"the value od data2 is "<<data2<<endl;
    }
};

class Derived:public Base1,public Base2{  //isske order se koi ferk padhta hai

    int derived1,derived2;
    public:
    Derived(int a,int b,int c,int d): Base1(a), Base2 (b)//isske order se koi ferk nhi padhta hai
    {
        derived1 = c;
        derived2 = d;
        cout<<"derived class constructor called"<<endl;
    }

    void printDataDerived(void){
        cout<<"the value od derived1 is "<<derived1<<endl;
        cout<<"the value od derived2 is "<<derived2<<endl;
     
    }
};
int main(){

    Derived harry(1,2,3,4);
    harry.printData1();
    harry.printData2();
    harry.printDataDerived();

system ("pause");
return 0;
}