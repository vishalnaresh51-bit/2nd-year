#include <iostream>
#include <memory> // Smart pointers के लिए ज़रूरी
using namespace std;

int main() {
    // 1. unique_ptr बनाना (वैल्यू 100 के साथ)
    unique_ptr<int> p1 = make_unique<int>(100);
    cout << "p1 ki value: " << *p1 << endl;

    // unique_ptr<int> p2 = p1; // ❌ ERROR: कॉपी नहीं कर सकते!

    // 2. मालिकाना हक (Ownership) ट्रांसफर करना (move का उपयोग करके)
    unique_ptr<int> p2 = move(p1); 
    
    if (p1 == nullptr) {
        cout << "Ab p1 khali hai (null)" << endl;
    }
    cout << "p2 ki value: " << *p2 << endl;
    
    return 0; // यहाँ p2 अपने आप delete हो जाएगा
}
