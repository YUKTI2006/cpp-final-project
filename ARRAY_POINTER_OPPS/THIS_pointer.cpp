#include<iostream>
using namespace std;
class A{
    int a;
    public:
    void setDATA(int a){
        //a=a; this will throw garbage value value of a is :4201035 
        //becaude a=a  pelhe a=a1 mtlb RHS m kuch alg variable hota tha per ab same h isslie
        //error nhi aayga per garbange value aaygi to isske liye
        //INTROUCING "this" pointer

// this is a keyword which is a pointer which points to the object which invoke the member finction
//also used in return object
        this ->a=a;//value of a is :4

    }

    void getData(void){
        cout<<"value of a is :"<<a<<endl;
    }
};
int main(){
    
A a;
a.setDATA(4);
a.getData();
system ("pause");
return 0;
}

/*
this as return type 
public:
A & setData(int a){   // object ka address
this -> a=a;
return *this;// ye ek object return keryga

int main(){
A a;
a.setData.getData() //a.setData ek object h kyoki setdata ne object return kiya h
                    to getata directly use ho sakta h
}
}
*/