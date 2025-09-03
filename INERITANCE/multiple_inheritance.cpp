#include<iostream>
using namespace std;
class Base1{
    protected:
    int base1int;
    public :
    void set_base1int(int a){
        base1int=a;
    }

};

class Base2{
    protected:
    int base2int;
    public :
    void set_base2int(int a){
        base2int=a;
    }

};

class derived :public Base1,public Base2{
    public:
    void show(){
        cout<<"the value of base1 : "<<base1int<<endl;
        cout<<"the value of base2 : "<<base2int<<endl;
        cout<<"the sum of base1 and base2 : "<<(base1int + base2int)<<endl;

    }
};
int main(){
    derived yukti;
    yukti.set_base1int(15);
    yukti.set_base2int(5);
   yukti.show();

system ("pause");
return 0;
}