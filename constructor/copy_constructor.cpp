#include<iostream>
using namespace std;
class NUMBER
{
private:
    int a;
public:
    NUMBER(){
        a = 0;
    };
    NUMBER(int num){
        a = num;
    }
    //***when no copy constructor found ,complier supplies its own copy constructor***
    NUMBER(NUMBER &obj){
        cout<<"copy constructor called"<<endl;
        a=obj.a;
    }
    void display(){
        cout<<"the number for this object is "<<a<<endl;
    }
};

int main(){
    
NUMBER x,y,z(45),z2;
x.display();
y.display();
z.display();
//Z1 should exactly resemble z or y or x
NUMBER z1(z);//capy constructor call
z1.display();

z2 = z;//copy constructor not call kyoki z2 alredy bna hua h aur usse assign ker rhe h z ki value
z2.display();

NUMBER z3 = z;//call hoga kyoki issi line m object banaya hai
z3.display();

system ("pause");
return 0;
}

/* 
*********comment out nhi h to***********
z2 = z;//copy constructor not call kyoki z2 alredy bna hua h aur usse assign ker rhe h z ki value
z2.display();

the number for this object is 0
the number for this object is 0
the number for this object is 45
copy constructor called
the number for this object is 45
the number for this object is 45
copy constructor called
the number for this object is 45
*/

/* 
*********comment out  h to***********
//z2 = z;//copy constructor not call kyoki z2 alredy bna hua h aur usse assign ker rhe h z ki value
//z2.display();

the number for this object is 0
the number for this object is 0
the number for this object is 45
copy constructor called
the number for this object is 45
copy constructor called
the number for this object is 45
*/