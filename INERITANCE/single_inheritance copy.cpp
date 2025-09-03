#include <iostream>
using namespace std;

class Base {
    int data1;            // private: not inherited
public:
    int data2;

    void setData();
    int getData1() const;
    int getData2() const;
};

// ---- Base definitions ----
void Base::setData() {
    data1 = 10;
    data2 = 20;
}
int Base::getData1() const { return data1; }
int Base::getData2() const { return data2; }

// ---- Derived ----
class Derived : public Base {
    int data3;
public:
    void process();
    void display() const;
};

void Derived::process() {
    data3 = getData1() * getData2();
}

void Derived::display() const {
    cout << "the value of data1 is " << getData1() << endl;
    cout << "the value of data2 is " << getData2() << endl;
    cout << "the value of data3 is " << data3 << endl;
}

int main() {
    Derived der;
    der.setData();
    der.process();
    der.display();
    system("pause");
    return 0;
}



/*

the value of data1 is 10
the value of data2 is 20
the value of data3 is 200*/
