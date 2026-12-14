#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    double cgpa;

    Student(string name, double cgpa){
        this->name = name;
        this->cgpa = cgpa;
    }

    Student(Student &Original_Obj){
        cout<<"I am a custom copy constructor...\n";
        this->name = Original_Obj.name;
        this->cgpa = Original_Obj.cgpa;
        

    }

    void display(){
        cout<<"Name : "<<name<<endl;
        cout<<"CGPA : "<<cgpa<<endl;

    }
};

    int main(){
        Student s1("Kanik", 8.98);
        Student s2(s1);

        s2.display();
        

        
    }
   
    
