#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

// void LevelOrderTraversal(Node * root)
// {
//     if(root==nullptr)return;

//     q.push(root->left);
//     q.push(root->right);
//     cout<<root->key<<" ";
//     if(root->left)cout<<root->left->key<<" ";
//     if(root->right)cout<<root->right->key<<" ";
//     Node * next=q.front();
//     q.pop();

//     LevelOrderTraversal(next);

// }
void LevelOrderTraversal(Node *root)
{
    if(root==nullptr)return;
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *temp = q.front();
        cout << temp->key << " ";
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
    LevelOrderTraversal(root);
    return 0;
}