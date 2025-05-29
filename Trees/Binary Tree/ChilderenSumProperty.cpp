#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//*Children sum property can be defined as the sum of value of left child and right child
//*should be equal to the value of parent
//^Iterative Approach
bool PropertyExist(Node *root)
{
    if (root == nullptr)
        return true;

    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *curr = q.front();
        q.pop();
        int temp = 0;
        if (curr->left)
        {
            temp += curr->left->key;
        }
        if (curr->right)
        {
            temp += curr->right->key;
        }
        if (temp == curr->key || temp == 0)
        {
            if (curr->left)
                q.push(curr->left);
            if (curr->right)
                q.push(curr->right);
        }
        else
        {
            return false;
        }
    }
    return true;
}
//^Reccursive
bool propertExist(Node *root)
{
    if (root == nullptr)
        return true;
    if (root->left == nullptr && root->right == nullptr)
        return true;

    int sum = 0;
    if (root->left)
        sum += root->left->key;
    if (root->right)
        sum += root->right->key;
    return  (sum == root->key &&  propertExist(root->left) &&propertExist(root->right));
}
int main()
{
    Node *root = new Node(20);
    root->left = new Node(8);
    root->right = new Node(12);
    root->left->left = new Node(3);
    root->left->right = new Node(5);
    cout << PropertyExist(root);
    return 0;
}