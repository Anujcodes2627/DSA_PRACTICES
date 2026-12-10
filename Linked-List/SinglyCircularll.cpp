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
// //*Method 1 using For loop
// void Traversal(Node * head){
//     if(head==nullptr)return;
//     cout<<head->data<<"->";
//     for(Node * i=head->next;i!=head;i=i->next)
//     {
//         cout<<i->data<<"->";

//     }

// }
// //*Method 2  using while loop
// void Traversal(Node * head)
// {
//     Node *ptr=head;
//     if(head==nullptr)return ;
//     if(head->next==head)
//     {
//         cout<<head->data<<" ";
//         return;
//     }
//     cout<<ptr->data<<"->";
//     ptr=ptr->next;
//     while(ptr!=head){
//         cout<<ptr->data<<"->";
//         ptr=ptr->next;
//     }
//     return ;
// }
//*Method 3 using do while loop
void Traversal(Node* head) {
    if (head == nullptr)
        return;
    Node* ptr = head;
    do {
        cout << ptr->data << "->";
        ptr = ptr->next;
    } while (ptr != head);
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(5);
    head->next->next = new Node(20);
    head->next->next->next = new Node(15);
    head->next->next->next->next = head;
    Traversal(head);

    return 0;
}