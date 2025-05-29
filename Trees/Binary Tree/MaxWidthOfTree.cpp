#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

int MaxWidth(Node *root)
{
    if (root == nullptr)
        return 0;
    queue<Node *> q;
    q.push(root);
    int res = 0;
    while (!q.empty())
    {
        int count = q.size();
        res = max(res,count);

        Node *temp = q.front();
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
    return res;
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
    cout<<MaxWidth(root);
    return 0;
}