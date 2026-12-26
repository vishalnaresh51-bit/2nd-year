#include<iostream>
using namespace std;

class Person {
    public:
    string name;
    int age;

    Person(string name, int age) {
        this->name = name;
        this->age = age;

    }

    ~Person() {
        cout<<"Base Destructor"<<endl;
    }
};

class Student : public Person {
    public:
    int rollno;

    Student(string name, int age, int rollno) : Person(name, age){
        this->rollno = rollno;
    }

    ~Student(){
        cout<<"Derived Destructor"<<endl;
    }

    void display(){
        cout<<name<<endl;
        cout<<age<<endl;
        cout<<rollno<<endl;
    }

};

int main() {
    Student s1("Kanik",25,101);
   

    s1.display();
}