#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//! ITERATIVE searching in SinglyLL
int IterativeSearch(Node* head, int target) {
    Node* ptr = head;
    if (head == nullptr) {
        return -1;
    }
    if (ptr->data == target) {
        return 1;
    } else {
        int count = 1;
        while (ptr != nullptr) {
            if (ptr->data == target) {
                return count;
            }
            ptr = ptr->next;
            count++;
        }
        if (ptr == nullptr)
            return -1;
    }
}
//! Recurssive seraching
int RecurrsiveSearch(Node* head, int target, int count = 1) {
    if (head == nullptr)
        return -1;

    if (head->data == target)
        return count;

    RecurrsiveSearch(head->next, target, count + 1);
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    cout << RecurrsiveSearch(head, 40);
    return 0;
}