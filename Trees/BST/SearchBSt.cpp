#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//! Recursive Search
bool Search(Node *root, int k)
{
    if (root == nullptr)
        return false;

    if (root->key == k)
        return true;
    else if (root->key > k)
    {
        return Search(root->left, k);
    }
    else
    {
        return Search(root->right, k);
    }
}
//! Iterative Approach
bool Searching(Node *root, int k)
{
    if (root == nullptr)
        return false;

    while (root)
    {

        if (root->key == k)
            return true;
        else if (root->key > k)
        {
            root = (root->left);
        }
        else
        {
            root = (root->right);
        }
    }
    return false;
}
int main()
{
    return 0;
}