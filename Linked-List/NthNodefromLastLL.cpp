
#include <bits/stdc++.h>
#include "SingleBasefile.cpp"

using namespace std;

void NthNode(Node *head, int x)
{
    if (head == nullptr)
        return;

    int count = 0;

    Node *ptr = head;
    while (ptr != nullptr)
    {
        count++;
        ptr=ptr->next;

    }

    if (x > count)
        return;

    count = count - x;
    ptr = head;

    for (int i = 0; i <count; i++)
    {
        ptr = ptr->next;
    }
    cout << ptr->data;
}

int main()
{
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    NthNode(head, 6);
    return 0;
}