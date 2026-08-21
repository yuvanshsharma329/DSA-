#include <iostream>
using namespace std;

class queue {
    int arr[5];
    int front;
    int rear;

public:
    queue() {
        front = -1;
        rear = -1;
    }

    void enQueue(int x) {
        if (rear == 4) {
            cout << "Queue Overflow\n";
        } else {
            if (front == -1) {
                front = 0;
            }
            rear++;
            arr[rear] = x;
            cout << "Enqueued: " << x << "\n";
        }
    }

    void deQueue() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty\n";
        } else {
            cout << "Dequeued: " << arr[front] << "\n";
            front++;
            if (front > rear) { // Reset queue when empty
                front = -1;
                rear = -1;
            }
        }
    }
};

int main() {
    queue q;

    q.enQueue(10);
    q.enQueue(20);
    q.enQueue(30);
    q.deQueue();

    return 0;
}