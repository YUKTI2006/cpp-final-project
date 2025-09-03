#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    
   complex(int x,int y){
    a=x;
    b=y;
   }

   complex(int x){
    a=x; 
    b=0;
   }

   complex(){
    a=0;
    b=0;
   }
    void printnumber()
    {
        cout << "sun of complex no. is" << a << "+" << b<<"i" << endl;
    }
};

int main(){
complex y1(4,7) ;
y1.printnumber();

complex y2(4) ;
y2.printnumber();

complex n1;   // create object n1
n1.printnumber();

system ("pause");
return 0;
}