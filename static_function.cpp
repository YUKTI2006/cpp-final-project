#include <iostream>
using namespace std;
class employee
{
    int ID;
    static int count;
    
public:
    void setdata()
    {

        cout << "enter the id: " << endl;
        cin >> ID;
        count++;
    }
    void getdata()
    {

        cout << "the id of this employee is " << ID << "and this id employee number" << count << endl;
    }
    
    static void getcount(){
    	//cout<<id; throws an error beacuse id is not static
    	cout<<"the value of count is "<<count<<endl;
	}
};
int employee :: count = 2006; // by default value is 0
int main()
{

   employee harry ,rohan,lovish;
    //harry.ID =1
    //harry.count = 1    cant do this ID and count are private

    harry.setdata();
    harry.getdata();
    employee :: getcount();
    
    rohan.setdata();
    rohan.getdata();
    employee :: getcount();

    lovish.setdata();
    lovish.getdata();
    employee :: getcount();
    
    return 0;
}