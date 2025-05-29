#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *next;
    Node()
    {
        data = 0;
        next = nullptr;
    }
    Node(int x)
    {
        data = x;
        next = nullptr;
    }
};
class Mystack
{
private:
    Node *head = new Node();
    int size;

public:
    void push(int x)
    {
        Node *temp = new Node(x);
        if (head == nullptr)
        {
            head = temp;
            return;
            size++;
        }
        else
        {
            temp->next = head;
            head = temp;
            size++;
            return;
        }
    }
    int pop()
    {
        if (head == nullptr)
            return INT_MAX;

        else
        {
            int temp = head->data;
            Node *ptr = head;
            head = head->next;
            delete ptr;
            return temp;
            size--;
        }
    }
    int peek()
    {
        if (head == nullptr)
            return INT_MAX;

        else
        {
            return head->data;
        }
    }
    bool isEmpty()
    {
        return head;
    }
    int Size()
    {
        return size;
    }
};

int main()
{
    return 0;
}