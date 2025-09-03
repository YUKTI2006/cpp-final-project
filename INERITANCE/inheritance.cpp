#include<iostream>
using namespace std;
//base class
class employee{

    int data1;//private therefore not inheritable  

    public:
    int id;
    int salary;

    employee (int impid){
        id = impid;
        salary = 34;
    }

    employee(){}//dfault constructor important

};

//deriver class syntax 
/*
class {{deriver_cless_name}}: {{visibility mode}} {{base - class}}
{
class members/method/etc.....
}


1)  default visibiity maode is private
2)  private visibility mode: public member of the base class private members of derived class
3)  public visibility mode: public member of the base class public members of derived class
4)  base class k private members never interited
*/

class programer : public employee // private inheritance
{
    public:
    int languagecode;
    programer(int impid)
    {
        id = impid;
        languagecode = 9;
   }
   void getdata(){
    cout<<id<<endl;
   }
};
int main(){
    
employee harry(1),rohan(2);
cout<<harry.salary<<endl;
cout<<rohan.salary<<endl;

programer skillf(10);
    cout << skillf.languagecode<<endl;
    cout<<skillf.id<<endl;
    skillf.getdata();
system ("pause");
return 0;
}

/*
****output****
34
34
9
10
*/


//PUBLIC INHERITANCE
/*
class programer : public employee{
      // same
}

in main
programmer skillf(10);
cout<<skillf.id<<endl;   //accessible because now it is public

********output********
34
34
9
10
10

*/