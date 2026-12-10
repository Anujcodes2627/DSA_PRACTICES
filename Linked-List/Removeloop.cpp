#include <bits/stdc++.h>
// #include"SingleBasefile.cpp"
#include "CycledetectionLL.cpp"

using namespace std;

void RemoveLoop(Node* head) {
    bool flag = false;

    if (head == nullptr)
        flag = false;

    Node *slow = head, *fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            flag = true;
            break;
        }
    }
    if (flag == false)
        return;
    slow = head;
    while (slow->next != fast->next) {
        slow = slow->next;
        fast = fast->next;
    }
    fast->next = nullptr;
}
//?COUNTIMG NUMBER OF NODES IN HE LOOP
void CountLoopNodes(Node* head) {
    bool flag = false;
    int count = 0;

    if (head == nullptr)
        flag = false;

    Node *slow = head, *fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            flag = true;
            break;
        }
    }
    if (flag == false) {
        cout << count;
        return;
    }
    count++;
    fast = fast->next;

    while (fast != slow) {
        count++;
        fast = fast->next;
    }
    cout << count;
}
int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    head->next->next->next->next->next = new Node(60);
    head->next->next->next->next->next = head;
    // cout<<Cycle(head)<<endl;
    // RemoveLoop(head);
    // cout<<Cycle(head);
    CountLoopNodes(head);
    return 0;
}