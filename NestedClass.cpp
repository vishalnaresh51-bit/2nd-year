#include <iostream>
using namespace std;

class Outer
{
public:
    class Inner
    {
    public:
        void display()
        {
            cout << "Nested Class";
        }
    };
};

int main()
{
    Outer::Inner obj;
    obj.display();
}