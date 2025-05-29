

#include<bits\stdc++.h>

using namespace std;
//^USING STACK A.S=O(N) T.C=O(N)
struct Node
{
    char data;
    Node *next;
    Node(char x)
    {
        data = x;
        next = nullptr;
    }
};
Node *ItReversal(Node *head)
{
    if (head == nullptr || head->next == nullptr)
        return head;

    Node *pre = nullptr;
    Node *next = nullptr;
    Node *curr = head;
    while (curr != nullptr)
    {
        next = curr->next;
        curr->next = pre;
        pre = curr;
        curr = next;
    }
    return pre;
}
bool PlindromeCheck(Node *head)
{
    if (head == nullptr)
        return false;
    stack<char> st;
    Node *ptr = head;
    while (ptr != nullptr)
    {
        st.push(ptr->data);
        ptr = ptr->next;
    }
    ptr = head;
    while (ptr != nullptr)
    {
        if (st.top() != ptr->data)
            return false;

        ptr = ptr->next;
        st.pop();
    }
    return true;
}
//^Without stack T.C=0(n) A.S=O(1)

bool isPlindrome(Node *head)
{
    if (head == nullptr)
        return false;

    Node *fast = head, *slow = head;
    while (fast->next != nullptr && fast->next->next != nullptr)
    {
        fast = fast->next->next;
        slow = slow->next;
    }
    Node *rev= ItReversal(slow->next);
    Node *curr = head;
    while (rev != nullptr)
    {
        if (rev->data != curr->data)
            return false;

        curr = curr->next;
        rev = rev->next;
    }
    return true;
}
int main()
{
     Node *head = new Node('A');
    head->next = new Node('B');
    head->next->next = new Node('C');
    head->next->next->next = new Node('B');
    head->next->next->next->next = new Node('A');
    cout<<PlindromeCheck(head)<<endl;
    cout<<isPlindrome(head);

    

    return 0;
}