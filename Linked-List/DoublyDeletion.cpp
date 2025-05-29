#include <bits/stdc++.h>
#include "Doublyll.cpp"
using namespace std;

Node *HeadDelel(Node *head)
{
    if (head == nullptr)
        return nullptr;
    if (head->next == nullptr)
    {
        delete (head);
        return nullptr;
    }
    Node *ptr = head;
    head = ptr->next;
    head->prev = nullptr;
    delete (ptr);
    return head;
}
//! DELETION OF LAST NODE WHEN NO TAIL POINTER IS GIVEN
Node *LastDelete(Node *head)
{
    if (head == nullptr)
        return nullptr;
    if (head->next == nullptr)
    {
        delete (head);
        return nullptr;
    }
    Node *ptr = head;
    while (ptr->next != nullptr)
    {
        ptr = ptr->next;
    }
    ptr->prev->next = nullptr;
    delete (ptr);

    return head;
}
//! WHEN THE TAIL POINTER TO THE LAST NODE IS GIVENN
Node *LastDelete(Node *head, Node *tail)
{
    if (head == nullptr)
        return nullptr;
    if (head->next == nullptr)
    {
        delete (head);
        return nullptr;
    }
    Node *temp = tail;
    tail = tail->prev;
    tail->next = nullptr;
    delete (temp);
    return head;
}

//! Deleting Nth node
Node *DelNth(Node *head, int n)

{

    Node * ptr=head;
    if (head == nullptr)
        return nullptr;
    if (head->next == nullptr && n > 1)
    {
        cout << "No Node exist";
        return head;
    }
    if (head->next == nullptr && n == 1)
    {
        delete (head);
        return nullptr;
    }
    else if(n==1 &&head->next!=nullptr)
    {
        head=head->next;
        delete(head->prev);
        head->prev=nullptr;
        return head;


    }
    while (n >1 && ptr != nullptr)
    {
        ptr = ptr->next;
        n--;
    }
    if (ptr == nullptr)
    {
        cout << "No node exist" << endl;
        return head;
    }
    if (ptr->next == nullptr)
    {
        ptr->prev->next = nullptr;
        delete (ptr);
        return head;
    }
    ptr->prev->next = ptr->next;
    ptr->next->prev = ptr->prev;
    delete ptr;
    return head;
}
int main()
{
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->prev = head;
    head->next->next = new Node(30);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;
    Node *ptr = head;
    Node *tail = head;
    while (tail->next != nullptr)
    {

        tail = tail->next;
    }
    cout << endl;
    cout << "Before" << endl;
    while (ptr != nullptr)
    {
        cout << ptr->data << "->";

        ptr = ptr->next;
    }
    cout << endl;

    head = DelNth(head,0);
    ptr = head;
    while (ptr != nullptr)
    {
        cout << ptr->data << "->";

        ptr = ptr->next;
    }

    return 0;
}