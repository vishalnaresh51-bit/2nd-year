#include<iostream>
using namespace std;

class Customer{
    string name;
    int Ac;
    int balance;

    public:
    // Default Constructor
    Customer(){
        name = "Tony";
        Ac = 1014;
        balance = 200;


    }
        

    //Parameterized Constructor
    Customer(string name, int Ac, int balance){
        this->name = name;
        this->Ac = Ac;
        this->balance = balance;

    }

    // Constructor Overloading : function name same hai but parameters different hai.
    Customer(string name, int Ac){
        this->name = name;
        this->Ac = Ac;
        
    }

    // //Inline Constructor
    // inline Customer(string name, int Ac, int balance): name(name), Ac(Ac), balance(balance){

    // }

    void display(){
        cout<<name<<" "<<Ac<<" "<<balance<<endl;
       
    }

};

int main(){
    Customer A1;
    Customer A2("Kanik" , 122, 400);
    Customer A3("Reacher", 300);
    A1.display();
    A2.display();
    A3.display();

    // Copy Constructor
    Customer A4(A3);
    A4.display();
    Customer A5;
    A5 = A3;
    A5.display();



}