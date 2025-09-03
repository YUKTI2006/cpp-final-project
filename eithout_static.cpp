#include <iostream>
using namespace std;
class employee
{
    int ID;
    //static int count;
    int count = 0; // by default value starts from 0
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
};

//int employee ::count; // by default value is 0
int main()
{

   employee harry ,rohan,lovish;
    //harry.ID =1
    //harry.count = 1    cant do this ID and count are private

    harry.setdata();
    harry.getdata();
 
    rohan.setdata();
    rohan.getdata();

    lovish.setdata();
    lovish.getdata();
    system ("pause");
    return 0;
}