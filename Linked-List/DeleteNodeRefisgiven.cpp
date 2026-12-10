#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//! CORRECT BUT NOT EFFECIENT
// void DeleteNode(Node *temp)
// {
//     Node *ptr = temp;
//     while (ptr->next->next != nullptr)
//     {
//         swap(ptr->data, ptr->next->data);
//         ptr = ptr->next;
//     }
//     swap(ptr->data, ptr->next->data);
//     delete (ptr->next);
//     ptr->next = nullptr;
//     return;
// }
//! EFFICIENT METHOD

void DeleteNode(Node* temp) {
    Node* ptr = temp->next; //*ACCESING THE NEXT NODE TO THE GIVE NODE
    temp->data = ptr->data; //*COPYING DATA OF NEXT NODE TO GIVE NODE
    temp->next = ptr->next; //*ATTACHING THE NEXT TO NEXT TO THE LL
    delete (ptr);           //*DELETING THE NODE NEXT OT THE GIVEN NODE
    return;
}

int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    head->next->next->next->next->next = new Node(60);
    Node* ptr = head->next->next;
    Traversal(head);
    DeleteNode(ptr);
    Traversal(head);
    return 0;
}