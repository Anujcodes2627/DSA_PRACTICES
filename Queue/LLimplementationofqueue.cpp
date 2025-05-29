#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int x)
    {
        data = x;
        next = nullptr;
    }
};

class Queue
{

    Node *front, *rear;
    int s = 0;

public:
    Queue()
    {
        front = rear = nullptr;
        s = 0;
    }

    void Enque(int x)
    {
        if (front == nullptr)
        {
            Node *temp = new Node(x);
            front = rear = temp;
        }
        else
        {
            rear->next = new Node(x);
            rear = rear->next;
        }
        s++;
    }
    int Deque()
    {
        if (front == nullptr)
            return INT_MIN;

        if (front == rear)
        {
            int temp = front->data;
            Node *ptr = front;
            delete (ptr);

            front = rear = nullptr;
            s--;
            return temp;
        }
        else
        {
            int temp = front->data;
            Node *ptr = front;
            front = front->next;
            delete (ptr);
            s--;
            return temp;
        }
    }
    int size()
    {
        return s;
    }
    int getfront()
    {
        return (front == nullptr) ? INT_MIN : front->data;
    }
    int getrear()
    {
        return (rear == nullptr) ? INT_MIN : rear->data;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }
    ~Queue()
    {
        while (front != nullptr)
        {
            Node *temp = front;
            front = front->next;
            delete temp;
        }
        rear = nullptr;
    }

};

int main()
{
    Queue q;

    q.Enque(10);
    q.Enque(20);
    q.Enque(30);
    cout << q.Deque() << endl;
    cout << q.isEmpty() << endl;
    cout << q.getfront() << endl;
    cout << q.getrear() << endl;

    return 0;
}