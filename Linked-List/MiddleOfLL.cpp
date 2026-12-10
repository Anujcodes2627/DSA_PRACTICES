#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
int MiddleLL(Node* head) {
    if (head == nullptr)
        return -1;

    if (head->next == nullptr)
        return head->data;

    Node* slw = head;
    Node* fst = head;
    while (fst != nullptr && fst->next != nullptr) {
        slw = slw->next;
        fst = fst->next->next;
    }
    return slw->data;
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    cout << MiddleLL(head);
    return 0;
}