#include <iostream>
using namespace std; 

template <typename T> // 1. Tambahkan ini di paling atas class
class Queue {
    int size;
    T* queue; // 2. Ubah int menjadi T agar bisa menampung tipe apa saja

public:
    Queue() {
        size = 0;
        queue = new T[100]; // Sesuaikan dengan alokasi memorimu
    }

    void add(T data) { // 3. Ganti int data menjadi T data
        queue[size] = data;
        size++;
    }

    void remove() {
        if (size == 0) {
            return;
        }
        for (int i = 0; i < size - 1; i++) {
            queue[i] = queue[i + 1];
        }
        size--;
    }

    void print() {
        if (size == 0) return;
        for (int i = 0; i < size; i++) {
            cout << queue[i] << " <- ";
        }
        cout << endl;
    }
};
 

int main() { 
    Queue<int> q1; 
    q1.add(42); q1.add(2); q1.add(8);  q1.add(1);
    q1.print();
    
    Queue<string> q2;
    q2.add("Dave"); q2.add("John"); q2.add("Amy");
    q2.print();

    return 0; 
} 
