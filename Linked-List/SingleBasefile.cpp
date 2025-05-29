#include<bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *next;
    Node()
    {
        data=0;
        next=nullptr;
    }

    Node(int x)
    {
        data = x;
        next = nullptr;
    }
};
void Traversal(Node *head)
{
    if (head == nullptr)
    {
        cout << "LL is Empty"<<endl;

        return;
    }

    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << "-->";
        temp = temp->next;
    }
    cout << "NUll";
    cout << endl;
    return;
}
