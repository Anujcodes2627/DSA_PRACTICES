#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//^USING DUMMY NODE
// bool Cycle(Node *head)
// {
//     if (head == nullptr)
//         return false;
//     Node *temp = new Node;

//     Node *curr = head;
//     while (curr != nullptr)
//     {
//         if (curr->next == nullptr)
//             return false;
//         if (curr->next == temp)
//             return true;

//         Node *next = curr->next;
//         curr->next = temp;
//         curr = next;
//     }
//     return false;
// }
//^USING HASHMAP
// bool Cycle(Node *head)
// {
//     if (head == nullptr)
//         return false;
//     Node *curr = head;
//     unordered_set<Node *> s;
//     for (auto curr = head; curr != nullptr; curr = curr->next)
//     {
//         if (s.find(curr) != s.end())
//             return true;

//         s.insert(curr);
//     }
//     return false;
// }
//^USING FLOYD'S CYCLE DETECTION ALGORITHM
bool Cycle(Node *head)
{
    if (head == nullptr)
        return false;

    Node *slow = head, *fast = head;
    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
            return true;
    }
    return false;
}

// int main()
// {
//     Node *head = new Node(10);
//     head->next = new Node(20);
//     head->next->next = new Node(30);
//     head->next->next->next = new Node(40);
//     head->next->next->next->next = new Node(50);
//     head->next->next->next->next->next = new Node(60);
//     head->next->next->next->next->next=head;
//     cout<<Cycle(head);
//     return 0;
// }