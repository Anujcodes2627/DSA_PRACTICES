#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//^TWO POINTER APPROACH T.C=O(N^2)
Node* Removeduplicates(Node* head) {
    if (head == nullptr || head->next == nullptr)
        return head;

    Node* p1 = head;
    Node* p2 = head->next;

    while (p2 != nullptr) {
        if (p1->data == p2->data) {
            int k = p1->data;
            while (p2 != nullptr && p2->data == k)
                p2 = p2->next;

            p1->next = p2;

        } else {
            p2 = p2->next;
            p1 = p1->next;
        }
    }
    return head;
}
//^WITHOUT TWO POINER MORE EFFECTIVE T.C =O(N)
Node* Removeduplicates(Node* head) {
    Node* curr = head;

    while (curr != nullptr && curr->next != nullptr) {
        if (curr->data == curr->next->data) {
            Node* temp = curr->next;
            curr->next = curr->next->next;
            delete temp;
        } else {
            curr = curr->next;
        }
    }
    return head;
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(30);
    head->next->next->next->next = new Node(50);
    Traversal(head);
    head = Removeduplicates(head);
    Traversal(head);
    return 0;
}