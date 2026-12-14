#include <iostream>
#include <memory>
using namespace std;

int main() {
    // 1. shared_ptr बनाना
    shared_ptr<int> s1 = make_shared<int>(500);
    cout << "Total Malik (Count): " << s1.use_count() << endl; // Output: 1

    {
        // 2. इसे दूसरे पॉइंटर में कॉपी करना (Allowed है)
        shared_ptr<int> s2 = s1; 
        cout << "s2 ki value: " << *s2 << endl;
        cout << "Total Malik (Count): " << s1.use_count() << endl; // Output: 2
    } // यहाँ s2 खत्म हो गया, लेकिन मेमोरी डिलीट नहीं होगी क्योंकि s1 अभी भी है

    cout << "s2 ke jane ke baad Count: " << s1.use_count() << endl; // Output: 1

    return 0; // यहाँ s1 भी खत्म (Count = 0), अब मेमोरी डिलीट होगी
}
