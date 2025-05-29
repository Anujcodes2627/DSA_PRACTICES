#include <bits/stdc++.h>
using namespace std;
//^SIMPLE IMPLEMENTATION
class Deque

{
    int size;
    int cap;
    int *arr;

public:
    Deque(int c)
    {
        size = 0;
        cap = c;
        arr = new int[c];
    }

    bool isFull()
    {
        return (size == cap);
    }
    bool isEmpty()
    {
        return (size == 0);
    }
    void insertRear(int x)
    {
        if (isFull())
            return;

        arr[size] = x;
        size++;
    }

    int deleteRear()
    {
        if (isEmpty())
            return -1;

        int temp = arr[size];

        size--;
        return temp;
    }
    int getRear()
    {
        if (isEmpty())
            return -1;

        return arr[size];
    }
    void insertFront(int x)
    {
        if (isFull())
            return;

        for (int i = size - 1; i > 0; i--)
        {
            arr[i + 1] = arr[i];
        }
        arr[0] = x;
        size++;
    }
    int deleteFront()
    {
        if (isEmpty())
            return -1;

        int temp = arr[0];
        for (int i = 0; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        size--;
        return temp;
    }
    int getFront()
    {
        if (isEmpty())
            return -1;

        return arr[0];
    }
};
//^EFICIENT IMPLEMEMNTAION
class Deq
{

    int front;
    int size;
    int cap;
    int *arr;

public:
    Deq(int c)
    {
        front = 0;

        size = 0;
        cap = c;
        arr = new int[c];
    }
    bool isFull()
    {
        return (size == cap);
    }
    bool isEmpty()
    {
        return (size == 0);
    }
    void insertRear(int x)
    {
        if (isFull())
            return;

        int newRear=(front+size)%cap;//!front+size gives us the rear thats why we dont use extra rear pointer
        arr[newRear]=x;
        size++;
    }

    int deleteRear()
    {
        if (isEmpty())
            return -1;

        int temp = arr[size];

        size--;
        return temp;
    }
    int getRear()
    {
        if (isEmpty())
            return -1;

        return arr[(front+size-1)%cap];
    }
    void insertFront(int x)
    {
        if (isFull())
            return;

        front=(front-1+cap)%cap;
        arr[front]=x;
        size++;
    }
    int deleteFront()
    {
        if (isEmpty())
            return;

        int temp = arr[front];

        front = (front + 1) % cap;
        size--;
        return temp;
    }
    
    int getFront()
    {
        if (isEmpty())
            return -1;

        return arr[front];
    }
};

int main()
{

    return 0;
}