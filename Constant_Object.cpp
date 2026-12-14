#include <iostream>
using namespace std;

class Student
{
public:
    int age;

    Student(int a)
    {
        age = a;
    }

    void display() const
    {
        cout << age;
    }
};

int main()
{
    const Student s(10);
    s.display();
}