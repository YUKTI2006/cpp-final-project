#include<iostream>
using namespace std;
class employee{
    int id;
    int salary;
    public:
    void setID(void){
        salary =122;
        cout<<"enter id of employee"<<id<<endl;
        cin>>id;
    }

    void getID(void){
        salary =122;
        cout<<" id of employee"<<id<<endl;
        cout<<"salary of this employee is "<<salary<<endl;
    }
};

int main(){
    
/*employee harry,raju,rohan
harry.getid();
harry.setid();*/


employee fb[4];
for (int i = 0; i < 4; i++)
{
    fb[i].setID();
    fb[i].getID();
}


return 0;
}