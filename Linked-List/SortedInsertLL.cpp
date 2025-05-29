#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;

Node *SortedInsert(Node *head, int x)
{
    Node *temp = new Node(x);
    if (head == nullptr)
    {
        head = temp;
        return head;
    }
    Node *ptr = head;
    if (head->data > x)
    {
        temp->next = head;
        head = temp;
        return head;
    }
    while (ptr->next != nullptr && ptr->next->data < x )
    {
        ptr = ptr->next;
    }
    if (ptr->next == nullptr)
    {
        ptr->next = temp;
        return head;
    }
    temp->next = ptr->next;
    ptr->next = temp;
    return head;
}
int main()
{
    Node *head = new Node(10);
    head->next =  new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head=SortedInsert(head,50);
    Traversal(head);
    return 0;
}