#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

//^ Naive Recurrsive Approach T.C=O(n^2)
int Height(Node *root)
{
    if (root == nullptr)
        return 0;

    return max(Height(root->left), Height(root->right)) + 1;
}
bool IsBalanced(Node *root)
{
    if (root == nullptr)
        return true;

    int l = 0, r = 0;

    l = Height(root->left);

    r = Height(root->right);

    return (abs(r - 1) <= 1 && IsBalanced(root->left) && IsBalanced(root->right));
}
//^ Efficient Recurrsive Approach

int isBalanced(Node *root)
{

    if (root == nullptr)
        return 0;
    int lh = isBalanced(root->left);
    if (lh == -1)
        return -1;
    int rh = isBalanced(root->right);
    if (rh == -1)
        return -1;
    if (abs(rh - lh) > 1)
        return -1;

    return max(lh, rh) + 1;
}

int main()
{
    Node *root = new Node(20);
    root->left = new Node(8);
    root->right = new Node(12);
    root->left->left = new Node(3);
    root->left->right = new Node(5);

    cout << isBalanced(root);
    return 0;
}