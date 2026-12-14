#include<iostream>
using namespace std;

class Demo {
    public:

    static int count;

    Demo() {
        count++;
        cout<<"Object Created : "<<count<<endl;
    }

    
    ~Demo() {
        count--;
        cout<<"Object Destroyed : "<<count<<endl;
    }
};

int Demo::count = 0;

int main() {
    Demo d1,d2,d3;
}