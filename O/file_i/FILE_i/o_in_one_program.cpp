#include<iostream>
#include<fstream>
#include<string>

using namespace std;
int main(){

    // ofstream out;//it can be any name
    // out.open("file.txt");
    // out<<"this is yukti miglani";

    ifstream in;
    string st;
    in.open("file.txt");
    // in>>st;  // sirf do words read honge: "this" aur "is"

    //in>>st>>st2;
    //string st,st2;
//cout<<st<<st2<<endl; "thisis" issme cmomplete kene k liye bhi sare variable banane padhygay st,st2 aurbht
    
    // sab kuch content print kerne ke liye loops lga sakte h
    //using while loops for printing


    //with endl
//     while(!in.eof()) {
//     getline(in, st);
//     if(in.fail()) break;  // agar read fail ho to loop tod do
//     cout << st << endl;
// }
 

//without endl

while(getline(in,st)){
    cout<<st<<endl;
}
    in.close();

system ("pause");
return 0;
}