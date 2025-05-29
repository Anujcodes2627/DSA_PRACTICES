#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//^ITERATIVE REVERSAL OF LL
Node *ItReversal(Node *head)
{
    if (head == nullptr || head->next == nullptr)
        return head;

    Node *pre = nullptr;
    Node *next = nullptr;
    Node *curr = head;
    while (curr != nullptr)
    {
        next = curr->next;
        curr->next = pre;
        pre = curr;
        curr = next;
    }
    return pre;
}
//^RECURRSIVE REVERSAL OF LL
// Node *RecReversal(Node *curr, Node *pre = nullptr)
// {
//     if (curr == nullptr)
//         return pre;

//     Node *next = curr->next;
//     curr->next = pre;
//     pre = curr;
//     curr = next;
//     RecReversal(curr, pre);
// }
// int main()
// {
//     Node *head = new Node(10);
//     head->next = new Node(20);
//     head->next->next = new Node(30);
//     head->next->next->next = new Node(40);
//     Traversal(head);
//     head = RecReversal(head);
//     Traversal(head);
//     return 0;
// }