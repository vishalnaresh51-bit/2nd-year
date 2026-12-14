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

    void display()
    {
        cout << age;
    }
};

int main()
{
    Student *ptr = new Student(20);

    ptr->display();

    delete ptr;
    ptr = NULL;
}