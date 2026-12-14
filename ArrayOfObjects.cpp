#include<iostream>
using namespace std;

class Student {
    public:
    int age;

    

    void display() {
        cout<<"Age : "<<age<<endl;
    }
};

int main() {
    Student s[3];

    s[0].age = 10;
    s[1].age = 20;
    s[2].age = 30;

    for(int i=0; i<3; i++) {
        s[i].display();
    }
}