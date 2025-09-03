#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    
    complex (int,int);//constructer declaration
    void printnumber()
    {
        cout << "sun of complex no. is" << a << "+" << b<<"i" << endl;
    }
};

complex ::complex(int x,int y){
    a=x;
    b=y;
    cout<<"hello world"<<endl;
}
int main(){
    //implicet call
complex c(4,5);
c.printnumber();

//explicet call
complex y = complex(3,6); 
y.printnumber();
system ("pause");
return 0;
}