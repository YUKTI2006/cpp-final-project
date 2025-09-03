#include<iostream>
using namespace std;
class complex;

class calculator{
    public:
    int add(int a ,int b){
        return (a+b);
    }
    int sumRealcomplex(complex,complex);

};

class complex{
    
    int a;
    int b;

public:
    void setdata(int v1, int v2)
    {
        a = v1;
        b = v2;
    }
     
   
    //friend int calculator :: sumRealcomplex(complex, complex );
    
    //make friend entire class so that whole class can acess private section
    friend class calculator;

    void printnumber()
    {
        cout << "sun of complex no. is" << a << "+" << b<<"i" << endl;
    }
};


int calculator :: sumRealcomplex(complex o1,complex o2)
{
    return(o1.a+o2.a);

}

int main(){
complex o1,o2;
o1.setdata(1,4);
o1.setdata(2,5);
calculator cal;
int res = cal.sumRealcomplex(o1,o2);
cout <<"the sum of real part of o1,o2 is "<<res<<endl;
return 0;
}