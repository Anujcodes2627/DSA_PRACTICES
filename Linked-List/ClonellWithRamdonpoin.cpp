#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node* random;
    Node(int x) {
        data = x;
        next = nullptr;
        random = nullptr;
    }
    Node() {
        data = 0;
        next = nullptr;
        random = nullptr;
    }
};

Node* Clone(Node* head) {
    if (head == nullptr || head->next == nullptr)
        return head;
    Node* ptr = head;
    Node* head2 = new Node(ptr->data);
    head2->next = ptr->next;
    head2->random = ptr->random;
    ptr = ptr->next;
    Node* ptr2 = head2;

    while (ptr != nullptr) {
        Node* temp = new Node(ptr->data);
        ptr2->next = temp;
        temp->next = ptr->next;
        temp->random = ptr->random;
        ptr2 = ptr2->next;
        ptr = ptr->next;
    }
    return head2;
}
void Traversal(Node* head) {
    Node* ptr = head;
    while (ptr != nullptr) {
        cout << ptr->data;
        if (ptr->random != nullptr) {
            cout << "->";
            cout << "R" << ptr->random->data;
        }
        cout << "-->";

        ptr = ptr->next;
    }
    cout << endl;
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(5);
    head->next->next = new Node(20);
    head->next->next->next = new Node(15);
    head->next->next->next->next = new Node(30);
    head->random = head->next->next;
    head->next->next->random = head;
    head->next->next->next->random = head->next->next;
    head->next->random = head->next->next->next;
    head->next->next->next->next->random = head->next->next->next;
    Traversal(head);
    Node* head2 = Clone(head);
    Traversal(head2);

    return 0;
}