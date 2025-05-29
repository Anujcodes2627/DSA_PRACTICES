#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//^Iterative Approach
Node *Inserton(Node *root, int val)
{
    Node *curr = root;
    if (root == nullptr)
    {
        root = new Node(val);
        return root;
    }
    while (curr)
    {
        if (curr->key == val)
            return;
        if (val > curr->key && curr->right)
        {
            curr = curr->right;
        }
        else if (val < curr->key && curr->left)
        {
            curr = curr->left;
        }
        else
        {
            break;
        }
    }
    if (curr->key > val)
    {
        curr->left = new Node(val);
    }
    else
    {
        curr->right = new Node(val);
    }
    return root;
}
//^One More Iterative using parent pointer
Node *Insertion2(Node *root, int val)
{
    Node *parernt = NULL, *curr = root;
    if (root == nullptr)
    {
        root = new Node(val);
    }
    while (curr)
    {
        parernt = curr;

        if (val > curr->key)
        {
            curr = curr->right;
        }
        else if (val < curr->key)
        {
            curr = curr->left;
        }
        else
            return root;
    }
    if (parernt == nullptr)
        return new Node(val);

    if (parernt->key > val)
    {
        parernt->left = new Node(val);
    }
    else
    {
        parernt->right = new Node(val);
    }
    return root;
}
//^Recurrsive Approach
Node *Insert(Node *root, int val)
{

    if (root == nullptr)
    {
        return new Node(val);
    }
    if (root->key > val)
    {
        root->left = Insert(root->left, val);
    }
    else if (root->key < val)
    {
        root->right = Insert(root->right, val);
    }

    return root;
}

int main()
{
    return 0;
}