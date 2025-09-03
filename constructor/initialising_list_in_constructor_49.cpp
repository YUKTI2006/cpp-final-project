#include<iostream>
using namespace std;
class Test{
    int a;
    int b;
    public:
    Test (int i,int j):a(i),b(j){
        /*
        Test (int i,int j):a(i),b(i+j)
        OUPPUT: cnstructor executer
                value of a is4
                value of b is10

        ek initialized variable a(i) ko use ker rhy hia second variable ko initialized kerne k lie
        Test (int i,int j):a(i),b(a+j)
        OUPPUT: cnstructor executer
                value of a is4
                value of b is10

        garbage value      a m garbage value iss liye aa kyoki pelhe a ko declare ker rakha h int a; then int b;
        Test (int i,int j):b(j),a(i+b)
        OUTPUT: cnstructor executer
                value of a is4201039
                value of b is6

        agr assa ho int b; then int a; yb chl jayga
        Test (int i,int j):b(j),a(i+b)
        OUTPUT: cnstructor executer
                value of a is10
                value of b is6
        */
        cout<<"cnstructor executer"<<endl;
        cout<<"value of a is"<<a<<endl;
        cout<<"value of b is"<<b<<endl;
    }
};
int main(){
    
Test t(4,6);
system ("pause");
return 0;
}