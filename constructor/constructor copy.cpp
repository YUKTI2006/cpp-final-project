#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    //it is a specil member function with same name as of the class .it is used to initialized the 
    //object of its class.it automatically invoked whenever object is created

    complex (void);//constructer declaration
    void printnumber()
    {
        cout << "sun of complex no. is" << a << "+" << b<<"i" << endl;
    }
};

complex ::complex(void){
    a=10;
    b=15;
    cout<<"hello world"<<endl;
}
int main(){
complex c, y;
c.printnumber();//invoke  times
y.printnumber();
system ("pause");
return 0;
}