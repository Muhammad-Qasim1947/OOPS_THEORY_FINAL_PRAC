#include <iostream>
using namespace std;

template <class T>
class Queue {
    T arr[100];
    int front;
    int rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    // ENQUEUE (add at end)
    void enqueue(T value) {
        if (rear >= 99) {
            cout << "Queue Overflow!" << endl;
            return;
        }
        rear++;
        arr[rear] = value;
    }

    // DEQUEUE (remove from front)
    T dequeue() {
        if (front > rear) {
            cout << "Queue Underflow!" << endl;
            return T();
        }

        T value = arr[front];
        front++;
        return value;
    }

    // FRONT (just show front element)
    T frontElement() {
        if (front > rear) {
            cout << "Queue is empty!" << endl;
            return T();
        }
        return arr[front];
    }

    // display
    void display() {
        if (front > rear) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue<int> q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    cout << "Front element: " << q.frontElement() << endl;

    cout << "Removed: " << q.dequeue() << endl;

    q.display();

    cout << "New front: " << q.frontElement() << endl;

    return 0;
}