#include <iostream>
using namespace std;

class Student
{
    const int age;

public:
    Student(int a) : age(a) {} // It must be initialized using a constructor initializer list.

    void display()
    {
        cout << age;
    }
};

int main()
{
    Student s(20);
    s.display();
}