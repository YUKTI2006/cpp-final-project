#include <iostream>
using namespace std;

// Base class
class Base {
protected:   // Protected member → accessible in derived class
    int x;

public:
    // Constructor to initialize x
    Base(int val) {
        x = val;
    }
};

// Derived class with protected inheritance
class Derived : protected Base {
public:
    // Constructor of Derived → calls Base constructor
    Derived(int val) : Base(val) {}

    void showX() {
        cout << "Value of x is: " << x << endl;
    }
};

int main() {
    Derived d(10);   // Constructor me hi value pass kar di
    d.showX();       // ✅ Output: Value of x is: 10
    system("pause");
    return 0;
}
