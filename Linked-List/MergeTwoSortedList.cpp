#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;

Node* MergeList(Node* h1, Node* h2) {
    if (h1 == nullptr && h2 == nullptr)
        return nullptr;

    if (h1 == nullptr)
        return h2;
    if (h2 == nullptr)
        return h1;

    Node* nHead;
    Node* nptr;
    if (h1->data <= h2->data) {
        nHead = h1;
        nptr = nHead;
        h1 = h1->next;

    } else {
        nHead = h2;
        nptr = nHead;
        h2 = h2->next;
    }
    while (h1 != nullptr && h2 != nullptr) {
        if (h1->data <= h2->data) {
            nptr->next = h1;
            h1 = h1->next;
            nptr = nptr->next;
        } else {
            nptr->next = h2;
            h2 = h2->next;
            nptr = nptr->next;
        }
    }
    if (h1 != nullptr) {
        nptr->next = h1;
    }
    if (h2 != nullptr) {
        nptr->next = h2;
    }
    return nHead;
}
int main() {
    Node* head1 = new Node(10);
    head1->next = new Node(20);
    head1->next->next = new Node(30);
    Node* head2 = new Node(5);
    head2->next = new Node(15);
    head2->next->next = new Node(25);
    head2 = MergeList(head1, head2);
    Traversal(head2);

    return 0;
}