#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//^IN THIS METHOD WE SWAPPED THE DATA OF THE LL
void PairSwp(Node* head) {
    if (!head || !head->next)
        return;

    Node* ptr = head;
    bool flag = 1;

    while (ptr != nullptr && ptr->next != nullptr) {
        Node* temp;
        temp = ptr->next;
        if (flag == 1) {
            head = temp;
            flag = 0;
        }
        ptr->next = ptr->next->next;
        temp->next = ptr;
        ptr = ptr->next;
    }
    return;
}
//^IN THIS METHOD WE WILL CHANGE THE LINKS OF THE LL
Node* PSwap(Node* head) {
    if (head == nullptr || head->next == nullptr)
        return head;

    Node* curr = head->next->next;
    Node* prev = head;
    head = head->next;
    head->next = prev;
    while (curr != nullptr && curr->next != nullptr) {
        prev->next = curr->next;
        prev = curr;
        Node* next = curr->next->next; //*to get hold of the remaining ll as we changing links
        curr->next->next = prev;
        curr = next;
    }
    prev->next = curr; //*to handle last node case whne nodes are even
    return head;
}
int main() {
    Node* head = new Node(17);
    head->next = new Node(5);
    head->next->next = new Node(81);
    head->next->next->next = new Node(121);
    head->next->next->next->next = new Node(10);
    head->next->next->next->next->next = new Node(15);
    head->next->next->next->next->next->next = new Node(4);
    Traversal(head);
    head = PSwap(head);
    Traversal(head);
    return 0;
}