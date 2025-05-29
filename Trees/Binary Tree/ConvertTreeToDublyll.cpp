#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
// ^Using Different Node representaion fol DLL
struct Lnode
{
    int data;
    Lnode *pre;
    Lnode *next;
    Lnode(int x)
    {
        pre = next = nullptr;
        data = x;
    }
    Lnode()
    {
        pre = next = nullptr;
        data = 0;
    }
};
Lnode *head = new Lnode();
Lnode *curr = head;
Lnode *pre = nullptr;

void conversion(Node *root)
{
    if (root == nullptr)
        return;
    conversion(root->left);
    curr->next = new Lnode(root->key);
    curr->pre = pre;
    pre = curr;
    curr = curr->next;
    conversion(root->right);
}
//^Using same node for ll without definig different node
Node *prevs = nullptr;
Node *BttoDll(Node *root)
{
    if (root == nullptr)
        return root;
    Node *head = BttoDll(root->left);

    if (pre == nullptr)
    {
        head = root;
    }
    else
    {
        root->left = prevs;
        prevs->right = root;
    }
    prevs=root;
    BttoDll(root->right);
    return head;
}
int main()
{
    Node *root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(20);
    root->right->left = new Node(30);
    root->right->right = new Node(35);

    conversion(root);
    curr = head->next;
    while (curr)
    {
        cout << curr->data << " ";
        curr = curr->next;
    }

    return 0;
}