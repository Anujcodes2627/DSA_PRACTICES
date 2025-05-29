#include <bits/stdc++.h>
using namespace std;
class Node
{

public:
    int data;
    Node *next;
    Node()
    {
        data = 0;
        next = nullptr;
    }

    Node(int x)
    {
        this->data = x;
        this->next = nullptr;
    }
};
int main()
{
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);

    Node *ptr = head;
    while (ptr != nullptr)
    {
        cout << ptr->data << " ->";
        ptr = ptr->next;
    }

    return 0;
}