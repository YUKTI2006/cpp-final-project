#include<iostream>
#include<fstream>
using namespace std;
int main(){
// opning file from constructor and witing it
ofstream hout("sample.txt");
cout << "enter your name :";

string name;
// to write one line

//cin>>name;

// to write full line
getline(cin, name);
hout<<name;
hout.close();//flow of data stop

system ("pause");
return 0;
}
