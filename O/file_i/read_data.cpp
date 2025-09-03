#include<iostream>
#include<fstream>
using namespace std;
int main(){
// opning file from constructor and readind it
ifstream hin("sample.txt");
string name;
//cout<<"the content of file is : "<<name<<endl;
/*

to read only one word

hin>>name;
cout<<name<<endl;  yukti

//cout<<"the content of file is : "<<name<<endl; //the content of file is : yukti
*/

//to read one line 
getline(hin,name);
cout<<"the content of file is : "<<name<<endl;//the content of file is : yukti miglani

hin.close();//flow of data stop

system ("pause");
return 0;
}