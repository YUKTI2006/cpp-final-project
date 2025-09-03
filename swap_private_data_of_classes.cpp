#include<iostream>
using namespace std;
class c2;
class c1 {
    int val1;
    friend  void exchange(c1 &,c2 &);
    public:
    void indata (int a)
    {
        val1 = a;
    }

    void display(void){
        cout<<val1<<endl;
    }

};

class c2 {
    int val2;
    friend  void exchange(c1 &,c2 &);
    public:
    void indata (int a)
    {
       val2 = a;
    }

    void display(void){
        cout<<val2<<endl;
    }

};

//call by refrence
void exchange( c1 &x, c2 &y){

    int tamp = x.val1;
    x.val1  =y.val2;
    y.val2 = tamp;
}
int main(){
 
    c1 oc1;
    c2 oc2;
    
    oc1.indata(61);
    oc2.indata(41);

    exchange(oc1,oc2);
        cout<< "value afer swap ";
        oc1.display();
        cout<< "value afer swap ";
        oc2.display();
        system("pause");
return 0;
}