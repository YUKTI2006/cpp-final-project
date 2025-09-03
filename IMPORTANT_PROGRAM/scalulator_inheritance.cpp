// with  MULTIPLE INHERITANCE 

#include <iostream>
#include <cmath>
using namespace std;

class simplecalc {
protected:
    float a, b;
public:
    simplecalc(float x, float y) {
        a = x;
        b = y;
    }
    void show() {
        cout << "The sum of " << a << " and " << b << " is " << a + b << endl;
        cout << "The difference of " << a << " and " << b << " is " << a - b << endl;
        cout << "The product of " << a << " and " << b << " is " << a * b << endl;
        if (b != 0)
            cout << "The division of " << a << " and " << b << " is " << a / b << endl;
        else
            cout << "Division by zero not allowed!" << endl;
    }
};

class scientificcalc {
protected:
    float a, b;
public:
    scientificcalc(float x, float y) {
        a = x;
        b = y;
    }
    void display() {
        cout << "The sine of " << a + b << " is " << sin(a + b) << endl;
        cout << "The cosine of " << a + b << " is " << cos(a + b) << endl;
        cout << "The tangent of " << a + b << " is " << tan(a + b) << endl;
        cout << a << " raised to " << b << " is " << pow(a, b) << endl;
    }
};

class hybridcalc : public simplecalc, public scientificcalc {
public:

/*
class simplecalc {
public:
    simplecalc() { cout << "Default simplecalc\n"; }
    simplecalc(float x, float y) { cout << "Parameterized simplecalc\n"; }
};
********IMPORTANT POINT************
Phir agar aap *hybridcalc(float x, float y) {}* likh do,
to compiler automatically default constructor of simplecalc aur
 scientificcalc call karega (kyunki aapne parameter pass nahi kiya).
*/
    hybridcalc(float x, float y) : simplecalc(x, y), scientificcalc(x, y) {}// defaul constructor we pass parameter
    void calcfunc() {
        show();
        display();
    }
};

int main() {
    float x, y;
    cout << "Enter 1st number: ";
    cin >> x;
    cout << "Enter 2nd number: ";
    cin >> y;
    hybridcalc h(x, y);
    h.calcfunc();
    /*
    without constructor********

class scientificcalc {
int a,b;
public:
           int inputsimple() {
            cout<<"Enter your first number "<<endl;
		 	cin>>a;
		 	cout<<"Enter your second number "<<endl;
			cin>>b;
            }
             
    void display() {
        cout << "The sine of " << a + b << " is " << sin(a + b) << endl;
        cout << "The cosine of " << a + b << " is " << cos(a + b) << endl;
        cout << "The tangent of " << a + b << " is " << tan(a + b) << endl;
        cout << a << " raised to " << b << " is " << pow(a, b) << endl;
    }
};

class scientificcalc {
int a, b;
public:
    void inputscientificcalc() {
        cout<<"Enter your first number "<<endl;
		 	cin>>a;
		 	cout<<"Enter your second number "<<endl;
			cin>>b;
    }
    void display() {
        cout << "The sine of " << a + b << " is " << sin(a + b) << endl;
        cout << "The cosine of " << a + b << " is " << cos(a + b) << endl;
        cout << "The tangent of " << a + b << " is " << tan(a + b) << endl;
        cout << a << " raised to " << b << " is " << pow(a, b) << endl;
    }
};

    class hybridcalc : public simplecalc, public scientificcalc {
}

int main(){
hybridcalc h();
h.display
h.show
}
    */
    return 0;
}


//****multi-level INHERITANCE********* */
#include<iostream>
#include<cmath>
using namespace std;


class simplecalculator{
	protected:
		int a,b;
		
	public:
		 
		 void input(){
		 	cout<<"Enter your first number "<<endl;
		 	cin>>a;
		 	cout<<"Enter your second number "<<endl;
			cin>>b;
			
	}
			
		 
		 void output(){
		 	cout<<"Multipication is "<<a*b<<endl;
		 	cout<<"Division  is "<<a/b<<endl;
		 	cout<<"Subtraction is "<<a-b<<endl;
		 	cout<<"Addition is "<<a+b<<endl;
		 }
};

class scientificcalculator:public simplecalculator{
	public:
		void soperations()
		{
			input();
			output();
			cout<<"Square root of a is "<<sqrt(a)<<endl;
			cout<<"Cuberoot of a is "<<cbrt(a)<<endl;
			cout<<"Square root of b is "<<sqrt(b)<<endl;
			cout<<"Cuberoot of b is "<<cbrt(b)<<endl;
			cout<<"a to the power b is "<<pow(a,b)<<endl;
			
		}
};

class Hybridcalculator:public scientificcalculator{
	public:
		void display(){
			cout<<"The result of both simple and scientific calculator operations are "<<endl;
			
			soperations();
		}
};

int main(){
	Hybridcalculator h;
	h.display();
return 0;
}

//g++ helo.cpp -o helo.exe
//./helo.exe