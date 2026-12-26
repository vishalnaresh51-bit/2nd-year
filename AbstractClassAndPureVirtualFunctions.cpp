// A pure virtual function is a virtual function that has no implementation in the base class and 
// is assigned = 0 in its declaration.

// Any C++ class that has at least one pure virtual function automatically becomes an abstract class.

#include<iostream>
using namespace std;

class Animal {
    public:
    virtual void sound() = 0;
};

class Dog : public Animal {
    public:
    void sound() {
        cout<<"Bark\n";
    }
};

int main() {

    Dog d;
    d.sound();
}