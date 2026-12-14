#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main() {
    // priority_queue<int> p;                                  // for max heap
    priority_queue<int, vector<int>, greater<int> > p;   // for min heap

    p.push(10);
    p.push(78);
    p.push(28);
    p.push(93);
    p.push(83);

    cout<<p.top()<<endl;

    // delete
    p.pop();

    cout<<p.top()<<endl;

    // size
    cout<<p.size()<<endl;

    // empty
    cout<<p.empty();

}