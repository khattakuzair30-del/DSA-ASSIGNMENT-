#include <iostream>
using namespace std;

struct Job {
    int jobId;
    int pages;
};

class Queue {
    int front, rear, size;
    Job* arr;

public:
    Queue(int s) {
        size = s;
        front = -1;
        rear = -1;
        arr = new Job[size];
    }

    void peek() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty" << endl;
            return;
        }
        cout << "Next Job ID: " << arr[front].jobId << " Pages: " << arr[front].pages << endl;
    }

    void totalPages() {
        if (front == -1 || front > rear) {
            cout << "Total Pages: 0" << endl;
            return;
        }
        int total = 0;
        for (int i = front; i <= rear; i++) {
            total += arr[i].pages;
        }
        cout << "Total Pages: " << total << endl;
    }

    void enqueue(int, int);
    void dequeue();
    void display();
};

int main() {
    Queue q(10);

    q.enqueue(101, 5);
    q.enqueue(102, 12);
    q.enqueue(103, 3);
    q.enqueue(104, 8);
    q.enqueue(105, 6);

    cout << "All Jobs:" << endl;
    q.display();

    cout << endl << "Printing two jobs:" << endl;
    q.dequeue();
    q.dequeue();

    cout << endl;
    q.peek();

    cout << endl << "Remaining Jobs:" << endl;
    q.display();

    cout << endl;
    q.totalPages();

    return 0;
}