#include<iostream>
using namespace std;

class Baseclass{
    
    public:
    int var_base;
    void display(){
        cout<<"displaying baseclass variable "<<var_base<<endl;
    }

};

class Derivedclass:public Baseclass{
    
    public:
    int var_derived;
    void display(){
        cout<<"displaying baseclass variable "<<var_base<<endl;
        cout<<"displaying baseclass variable "<<var_derived<<endl;
    }

};
int main(){
    
Baseclass *ptr_base_class;
Baseclass base_obj;
Derivedclass derived_obj;
ptr_base_class = & derived_obj;
ptr_base_class ->var_base = 15;
//ptr_base_class ->var_derived = 14;// this will throw an error ye virtual function se possible h next program 
ptr_base_class ->display();
Derivedclass *ptr_derived_class;
ptr_derived_class = & derived_obj;
ptr_derived_class -> var_derived = 98;
ptr_derived_class -> var_base = 35;
ptr_derived_class -> display();
system ("pause");
return 0;
}


/*
displaying baseclass variable 15
displaying baseclass variable 35
displaying baseclass variable 98
*/