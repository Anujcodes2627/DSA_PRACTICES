#include <bits/stdc++.h>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
//! WITHOUT TAIL POINTER
// Node * InserBegin(Node * head,int val){
//     Node * temp=new Node(val);
//     if(head==nullptr)
//     {
//         head=temp;
//         head->next=temp;
//         return head;
//     }
//     temp->next=head;
//     Node * ptr=head;
//     while (ptr->next!=head)
//     {
//         ptr=ptr->next;

//     }
//     ptr->next=temp;
//     head=temp;
//     return head;

// }
//! WITH TAIL POINTER

// Node *InserBegin(Node *head, Node *tail, int val)
// {
//     //     Node *temp=(Node *)malloc(sizeof(Node));
//     Node *temp = new Node(val);
//     if (head == nullptr)
//     {
//         temp->next = temp;
//         head = temp;
//         return head;
//     }
//     temp->next=head;
//     tail->next=temp;
//     head=temp;
//     return head;
// }
//! IN O(1) TIME WITH ONLY ONE HEAD POINETR MOST EFFICIENT
Node* InserBegin(Node* head, int val) {
    Node* temp = new Node(val);
    if (head == nullptr) {
        temp->next = temp;
        head = temp;
        return head;
    }
    int k = head->data;
    head->data = temp->data;
    temp->next = head->next;
    temp->data = k;
    head->next = temp;
    return head;
}
Node* InserEnd(Node* head, int val) {
    Node* temp = new Node(val);
    if (head == nullptr) {
        temp->next = temp;
        head = temp;
        return head;
    }
    Node* ptr = head;
    while (ptr->next != head) {
        ptr = ptr->next;
    }
    ptr->next = temp;
    temp->next = head;
    return head;
}
Node* Begindeletion(Node* head) {
    //^0(n)time complexity
    // if(head==nullptr)return nullptr;
    // if(head->next==head){
    //     delete head;
    //     return nullptr;
    // }
    // Node *ptr=head;
    // while(ptr->next!=head){
    //     ptr=ptr->next;
    // }
    // ptr->next=head->next;
    // ptr=head;
    // head=head->next;
    // delete(ptr);
    // return head;
    //
    //^0(1) t.c
    if (head == nullptr)
        return nullptr;
    if (head->next == head) {
        delete head;
        return nullptr;
    }
    Node* ptr = head->next;
    head->data = head->next->data;
    head->next = head->next->next;
    delete ptr;
    return head;
}
Node* KthDelete(Node* head, int k) {
    if (head == nullptr)
        return nullptr;
    if (head->next == head && k == 1) {
        delete head;
        return nullptr;
    }
    Node* ptr = head;
    int i = 0;
    while (i < k - 2) {
        ptr = ptr->next;
        i++;
    }
    if (ptr->next->next == head) {
        delete ptr->next;
        ptr->next = head;
        return head;
    }
    ptr->next = ptr->next->next;
    return head
}
void Traversal(Node* head) {
    if (head == nullptr)
        return;
    Node* ptr = head;
    do {
        cout << ptr->data << "->";
        ptr = ptr->next;
    } while (ptr != head);
    cout << "<-";
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(5);
    head->next->next = new Node(20);
    head->next->next->next = new Node(15);
    head->next->next->next->next = head;
    Node* tail = head->next->next->next;

    cout << "Before" << endl;
    Traversal(head);
    cout << endl;
    head = InserBegin(head, 99);
    head = InserBegin(head, 79);
    head = Begindeletion(head);
    cout << "After" << endl;
    Traversal(head);

    return 0;
}
