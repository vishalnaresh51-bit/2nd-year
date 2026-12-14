#include <iostream>
using namespace std;

// Self-Referential Class
class Node {
public:
    int data;       // डेटा रखने के लिए
    Node* next;     // इसी क्लास (Node) का पॉइंटर

    // Constructor
    Node(int val) {
        data = val;
        next = nullptr; // शुरुआत में किसी को point नहीं कर रहा
    }
};

int main() {
    // 1. दो अलग-अलग ऑब्जेक्ट (Nodes) बनाए
    Node n1(10);
    Node n2(20);

    // 2. n1 के पॉइंटर को n2 से जोड़ दिया (Self-reference)
    n1.next = &n2;

    // 3. n1 की मदद से n2 का डेटा प्रिंट करना
    cout << "n1 ka data: " << n1.data << endl;
    cout << "n1 ke agle node (n2) ka data: " << n1.next->data << endl;

    return 0;
}
