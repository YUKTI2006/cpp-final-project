#include <iostream>
using namespace std;

class Base {
    int data1;            // private: not inherited
public:
    int data2;

    void setData();
    int getData1() ;
    int getData2() ;
};

// ---- Base definitions ----
void Base::setData() {
    data1 = 10;
    data2 = 20;
}
int Base::getData1()  { return data1; }
int Base::getData2()  { return data2; }

// ---- Derived ----
class Derived : private Base {
    int data3;
public:
    void process();
    void display();
};

void Derived::process()
 {  //we can call within derived class&***************
    setData();
    data3 = getData1() * getData2();
}

void Derived::display()  {
    cout << "the value of data1 is " << getData1() << endl;
    cout << "the value of data2 is " << getData2() << endl;
    cout << "the value of data3 is " << data3 << endl;
}

int main() {
    Derived der;
    //not call directly as it is private der.setData();
    der.process();
    der.display();
    system("pause");
    return 0;
}