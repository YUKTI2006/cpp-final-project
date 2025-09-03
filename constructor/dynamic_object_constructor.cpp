#include<iostream>
using namespace std;

class BankDeposite{
    int principal;
    int year;
    float intrestRate;
    float returnvalue;

    public:
    BankDeposite (){};//do nothing   without this throw error
    BankDeposite (int p,int y,float r);//r can be value like 0.04
    BankDeposite (int p,int y,int r);//R can be value like 4
    void show();
};

BankDeposite :: BankDeposite(int p,int y,float r)
{
    principal = p;
    year = y;
    intrestRate = r;
    returnvalue = principal;

    for (int i = 0; i < y; i++)
    {
        returnvalue = returnvalue* (1+intrestRate);
    }
}
BankDeposite  :: BankDeposite(int p,int y,int R)
{
    principal = p;
    year = y;
    intrestRate = float(R)/100;
    returnvalue = principal;

    for (int i = 0; i < y; i++)
    {
        returnvalue = returnvalue* (1+intrestRate);
    }
}

void BankDeposite :: show(){
    cout<<"principal amount was "<<principal<<endl<<"return value after"
        <<year<<"is"<<returnvalue<<endl;

}
int main(){

BankDeposite bd1,bd2,bd3;
int p,y;
float r;
int R;
cout<<"enter the value of p,y an r"<<endl;
cin>>p>>y>>r;
bd1 = BankDeposite(p,y,r);
bd1.show();

cout<<"enter the value of p,y an R"<<endl;
cin>>p>>y>>R;
bd2 = BankDeposite(p,y,R);
bd2.show();
system ("pause");
return 0;
}