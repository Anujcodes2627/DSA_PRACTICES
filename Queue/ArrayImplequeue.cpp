#include <bits/stdc++.h>
using namespace std;

class Queue
{

    int *arr;
    int front;
    int rear;

public:
    Queue(int cap)
    {
        arr = new int[cap];
        front = rear = -1;
    }
    void Enqueue(int x)
    {
        if (rear != -1 && front == rear)
        {
            return;
        }

        if (front == -1)
        {
            front = rear = 0;
            arr[rear] = x;
        }
        else
        {
            rear++;
            arr[rear] = x;
        }
    }

    int Dequeue()
    {
        if (front == -1)
            return INT_MIN;

        if (front == rear)
        {
            int temp = arr[front];
            front = rear = -1;
            return temp;
        }
        else
        {

            int temp = arr[front];
            front++;
            return temp;
        }
    }
    int size()
    {
        return abs(front - rear) + 1;
    }

    int getFront()
    {
        return (front == -1) ? INT_MIN : arr[front];
    }
    int getRear()
    {
        return (rear == -1) ? INT_MIN : arr[rear];
    }
    bool isFull()
    {
        return (front != -1 && front == rear) ? true : false;
    }
    bool isEmpty()
    {
        return (rear == -1) ? true : false;
    }

}
;

int main()
{
    return 0;
}