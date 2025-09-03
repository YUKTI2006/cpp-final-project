#include<iostream>
using namespace std;

class Shop{
    int id;
    int price;
    public:
    void setData(int a ,int b){
        id = a;
        price = b;
    }

    void getData(){
        cout<<"id od this item is "<<id<<endl;
        cout<<"proce of this item is "<<price<<endl;
    }

};
int main(){
int i,p;
float q;
int size = 3;

Shop* ptr= new Shop[size];
Shop * ptrTemp = ptr;

for(i=0;i<size;i++){
    cout <<"id and price of itme"<<i+1<<endl;
    cin>>p>>q;
    //(*ptr).setdata(p,q);
    ptr ->setData(p,q);
    ptr ++;
}

for(i=0;i<size;i++){
    cout <<"item nuber:"<<i+1<<endl;
    cin>>p>>q;
    //(*ptr).setdata(p,q);
    ptrTemp ->getData();
    ptrTemp ++;
}

system ("pause");
return 0;
}