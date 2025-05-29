#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

//^METHOD  FIRST
void LevelOrderTraversal(Node *root)
{
    if (root == nullptr)
        return;
    queue<Node *> q;
    q.push(root);
    q.push(nullptr);     //*THIS NULL HELP US TO KNOW THAT WHNE WWE HAVE TO CHANGE LEVEL
    while (q.size() > 1) //*CONDITION IN NOT !q.empty() BCZ LAST INPUT IS NULL
    {
        Node *temp = q.front();
        q.pop();
        if (temp == nullptr)
        {
            cout << endl;
            q.push(nullptr);
            continue;
        }

        cout << temp->key << " ";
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
//^SECOND METHOD
void Leveordertraversallinebyline2(Node *root)
{
    if (root == nullptr)
        return;
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        int count = q.size();
        for (int i = 0; i < count; i++)
        {
            Node *temp = q.front();
            q.pop();
            cout << temp->key << " ";
            if (temp->left)
            {
                q.push(temp->left);
            }
            if (temp->right)
            {
                q.push(temp->right);
            }
        }
        cout<<endl;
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
   Leveordertraversallinebyline2(root);
    return 0;
}