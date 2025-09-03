#include<iostream>
using namespace std;
class complex{
    
    int a;
    int b;

public:
    void setdata(int v1, int v2)
    {
        a = v1;
        b = v2;
    }
     
    // non member - sumcomplex only permssion to acces the private data of class 
    friend complex sumcomplex(complex o1, complex o2);


    void printnumber()
    {
        cout << "sun of complex no. is" << a << "+" << b<<"i" << endl;
    }
};

complex sumcomplex(complex o1,complex o2){   //friend function
    complex o3;
    o3.setdata((o1.a + o2.a),(o1.b + o2.b));
    return o3;
}

int main(){
complex c1,c2,sum;

c1.setdata(1,2);
c1.printnumber();

c2.setdata(1,2);
c2.printnumber();

sum = sumcomplex(c1,c2);
sum.printnumber();
return 0;
}


/*
properties of friend
1) not in the scope of class
2) since it is not in the scope os class ,i can not be called from object od that class
   c.sumcomplex() = invalid
3) can b invoke without help of  object
4)usually contain object as an arguments
5) can be declared public and private secton of class
6) it can not access the member directly by their names,,,
need object_name.member_name to access any member
*/