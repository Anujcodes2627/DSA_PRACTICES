#include <bits/stdc++.h>
#include "Doublyll.cpp"
using namespace std;
Node *Reversell(Node *head)
{
    if (head == nullptr)
        return nullptr;
    if (head->next == nullptr)
        return head;

    Node *temp = nullptr;
    Node *ptr = head;
    Node *next = head;

    while (ptr != nullptr)
    {
        //^THIS IS ALSO CORRECT BUT IT IS MORE FORE SINGLY LL
        // ptr->prev=ptr->next;
        // next=ptr->next;
        // ptr->next=temp;
        // temp=ptr;
        // ptr=next;

        //^More Doubly BAsed app we dont need a next pointer as we altread have it srored in the node itself
        temp = ptr->prev;
        ptr->prev = ptr->next;//*More Like Cocept of swaping two variable
        ptr->next = temp;
        ptr = ptr->prev;
    }
    // return temp; //if we use first way
   
        return temp->prev;
}
int main()
{
    Node *head = new Node(40);
    head->next = new Node(30);
    head->next->prev = head;
    head->next->next = new Node(20);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(10);
    Node *ptr = head;
    cout << "BEFORE" << endl;
    while (ptr != nullptr)
    {
        cout << ptr->data << "->";
        ptr = ptr->next;
    }
    cout << "NUll" << endl;
    head = Reversell(head);
    ptr = head;
    cout << "AFTER" << endl;
    while (ptr != nullptr)
    {
        cout << ptr->data << "->";
        ptr = ptr->next;
    }
    cout << "NUll" << endl;

    return 0;
}