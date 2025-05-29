#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
Node *findSuccesor(Node *curr)
{
    curr = curr->right;
    while (curr && curr->left)
    {
        curr = curr->left;
    }
    return curr;
}
Node *Deletion(Node *root, int val)
{
    if (root == nullptr)
        return root;

    if (root->key < val)
    {
        root->right = Deletion(root->right, val);
    }
    else if (root->key > val)
    {
        root->left = Deletion(root->left, val);
    }
    else
    {
        if (root->left == nullptr)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == nullptr)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        else
        {
            Node *succ = findSuccesor(root);
            root->key = succ->key;
            root->right = Deletion(root->right, succ->key);
        }
    }
    return root;
}
int main()
{
    Node * root=new Node(50);
    root->left =new Node(30);
    root->right=new Node(70);
    root->left->left=new Node(10);
    root->left->right=new Node(40);
    root->right->left=new Node(60);
    root->right->right=new Node(80);
    root->right->left->left=new Node(55);
    PreorderTraversal(root);
    root=Deletion(root,50);
    cout<<endl;
    PreorderTraversal(root);

    return 0;
}