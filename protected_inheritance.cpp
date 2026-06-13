#include <iostream>

using namespace std;

// Base class with a protected member and a public member
class Base {
protected:
    int protectedMember = 42;

public:
    void printProtected() {
        cout << "Protected member from Base: " << protectedMember << endl;
    }
};

class Derived : protected Base {
public:
    void accessProtected() {
        cout << "Accessing protected member from Derived: " << protectedMember << endl;
    }
};
class derived2 : protected Base{
    public:
    void show(){
        cout<<protectedMember;
    }
};
int main() {
    Derived derived;



    derived.accessProtected();
        derived2 d3;
        d3.printProtected();
        //protected member access ho gaya 
        //derived class ko hamne protected inherit kiya tha
    return 0;
}
