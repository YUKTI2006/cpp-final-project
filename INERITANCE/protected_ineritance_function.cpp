#include <iostream>
using namespace std;

// Base class
class Base {
protected:   // Protected member → accessible in derived class
    int x;

public:
    void setX(int val) {
        x = val;
    }
};

// Derived class with protected inheritance
class Derived : protected Base {
public:
    void showX() {
        cout << "Value of x is: " << x << endl;
    }

    // We can expose Base class function if we want
    void setValue(int val) {
        setX(val);   // accessing Base class public function
    }
};

int main() {
    Derived d;

    // d.setX(10);  ❌ Error: setX is not accessible directly due to protected inheritance
    d.setValue(10);   // ✅ Allowed through Derived's own function
    d.showX();        // ✅ Output: Value of x is: 10
    system("pause");
    return 0;
}
