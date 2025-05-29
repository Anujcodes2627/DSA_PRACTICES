#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//^Recurrsive Approach
// Node *GroupRev(Node *head, int k)
// {
//     Node *curr = head;

//     Node *prev = nullptr;
//     Node *next = nullptr;

//     int m = 0;
//     while (curr != nullptr && m < k)
//     {
//         next = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = next;
//         m++;
//     }
//     if (next != nullptr)
//     {
//         Node *rest_ll = GroupRev(next, k);
//         head->next = rest_ll;
//     }
//     return prev;
// }
//^ITERATIVE APPROACH
Node *GroupRev(Node *head, int k)
{
    Node *curr = head;
    bool firstit = true;
    Node *prevfirst = nullptr;
    Node *next = nullptr;

    while (curr != nullptr)
    {
        Node *first = curr, *prev = nullptr;
        int m = 0;
        while (curr != nullptr && m < k)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            m++;
        }
        if (firstit == true)
        {
            head = prev;
            firstit = false;
        }
        else
        {
            prevfirst->next = prev;
        }

        prevfirst=first;
    }
    return head;
}
int main()
{
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    head->next->next->next->next->next = new Node(60);
    head->next->next->next->next->next->next = new Node(70);
    int k = 3;
    head= GroupRev(head, k);
    Traversal(head);
    return 0;
}