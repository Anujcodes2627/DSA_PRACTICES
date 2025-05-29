#include <bits/stdc++.h>
#include "BaseFile.cpp"
//^Recurrsive Solution
int Maximum(Node *root)
{
    if (root == nullptr)
        return INT_MIN;

    return max(root->key, max(Maximum(root->left), Maximum(root->right)));
}
//^Iterative Solution
int MaximumTree(Node *root)
{
    if (root == nullptr)
        return 0;

    queue<Node *> q;
    q.push(root);
    int ans = INT_MIN;
    while (!q.empty())
    {
        Node *temp = q.front();
        ans=max(ans,temp->key);
        q.pop();
        if (temp->left)
        {
            q.push(temp->left);
        }
        if (temp->right)
        {
            q.push(temp->right);
        }
    }
    return ans;
}
int main()
{
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->right->right = new Node(60);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->left->right->left = new Node(70);
    root->left->right->right = new Node(80);
    cout << MaximumTree(root);

    return 0;
}