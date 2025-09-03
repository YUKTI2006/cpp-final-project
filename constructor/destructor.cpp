#include<iostream>
using namespace std;
int count = 0;
class num{
private:
   
public:
    num(){
        count ++;
        cout<<"constructor is call of object number "<<count<<endl;
    }
    ~num(){
        
        cout<<"desstructor is call of object number "<<count<<endl;
        count --;
    }

};

int main(){
    
cout<<"we are inside the main"<<endl;
cout<<"creating first object n1 "<<endl;

num n1;{
    cout<<"entering this block"<<endl;
    cout<<"creating two more object"<<endl;
    num n2,n3;
    cout<<"exiting this block"<<endl;
}

cout<<"back to main"<<endl;

system ("pause");

return 0;
}

/*
we are inside the main
creating first object n1
constructor is call of object number 1
entering this block
creating two more object
constructor is call of object number 2
constructor is call of object number 3
exiting this block
desstructor is call of object number 3
desstructor is call of object number 2
back to main*/

//desstructor is call of object number 1 ye bhi hoga per **system ("pause");** ye use kiya h to nhi aa rha kypki 
//main function khatm hone k baad destructor 1 k liye call hoga per main function khatam hi nhi ho rha due to pause..
