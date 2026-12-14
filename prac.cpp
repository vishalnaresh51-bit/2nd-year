#include<iostream>
using namespace std;

class MaxHeap {
    public:
    int* arr;
    int size; 
    int total_size;

    MaxHeap(int n) {
        arr = new int[n];
        size = 0;
        total_size = n;
    }

    void insert(int val) {
        if(size == total_size) {
            cout<<"heap is overflow\n";
            return;
        }

        arr[size] = val;
        int i = size;
        size++;

        while(i>0 && arr[(i-1)/2] < arr[i]) {
            swap(arr[(i-1)/2], arr[i]);
            i = (i-1)/2;
        }

        cout<<val<<" is inserted into the max heap\n";
    }

    void heapify(int i) {
        int largest = i;
        int left = 2*i+1;
        int right = 2*i+2;

        if(left<size && arr[left] > arr[largest])
        largest = left;
        if(right<size && arr[right] > arr[largest])
        largest = right;

        while(largest != i) {
            swap(arr[i], arr[largest]);
            heapify(largest);
        }
    }

    void del() {
        if(size == 0) {
            cout<<"heap is underflow\n";
            return;
        }

        cout<<arr[0]<<" is deleted from the max heap\n";
        arr[0] = arr[size-1];
        size--;

        if(size == 0)
        return;
        

        heapify(0);
    }
};

int main() {
    MaxHeap h(5);

    h.insert(20);
    h.insert(50);
    h.insert(10);
    h.insert(25);
    h.insert(45);
    
    h.del();
    h.del();
    h.del();
}