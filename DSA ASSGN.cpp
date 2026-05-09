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

    void enqueue(int jobId, int pages) {
        if (rear == size - 1) {
            cout << "Queue Overflow" << endl;
            return;
        }
        if (front == -1)
            front = 0;
        rear++;
        arr[rear].jobId = jobId;
        arr[rear].pages = pages;
    }

    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow" << endl;
            return;
        }
        cout << "Printed Job ID: " << arr[front].jobId << " Pages: " << arr[front].pages << endl;
        front++;
    }

    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty" << endl;
            return;
        }
        for (int i = front; i <= rear; i++) {
            cout << "Job ID: " << arr[i].jobId << " Pages: " << arr[i].pages << endl;
        }
    }

    void peek();
    void totalPages();
};