#include <iostream>
using namespace std;
class shop
{
    int itemId[100];
    int itemPrice[100];
    int counter;

public:
    void initcounter(void) { counter = 0; } // har object jo banyga usske liye counter alyways 0 hoga inituially
    void setPrice(void);// yaha pe object sirf 1 hai "dukaan"
    void displayPrice(void);
};

void shop ::setPrice(void)
{
    cout << "enter id of your item" << counter << endl;
    cin >> itemId[counter];

    cout << "enter price of your item" << endl;
    cin >> itemPrice[counter];
    counter++;
}

void shop ::displayPrice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "the price of item with id" << itemId[i] << "is" << itemPrice[i] << endl;
    }
}

int main()
{
    shop dukaan;
    dukaan.initcounter();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.displayPrice();
    system ("pause");
    return 0;
}//g++ array_in_opps.cpp -o array_in_opps.exe
//5.\array_in_opps.exe
