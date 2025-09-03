#include<iostream>
using namespace std;

class Baseclass{
    
    public:
    int var_base;
    virtual void display(){
        cout<<"displaying baseclass variable "<<var_base<<endl;
    }

};

class Derivedclass:public Baseclass{
    
    public:
    int var_derived=2;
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

ptr_base_class ->display();// ab virtual bn gaya aur ponit dericed class koker rha h ab derived class ka hi
// display run hoga 


system ("pause");
return 0;
}

/*
displaying baseclass variable 15
displaying baseclass variable 2 
*/
