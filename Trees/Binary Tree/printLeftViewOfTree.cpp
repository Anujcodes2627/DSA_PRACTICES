#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
int maxlevel = 0;
//^Reccursive Solution
void PrintLeftView(Node* root, int level) {
    if (root == nullptr)
        return;

    if (maxlevel < level) {
        cout << (root->key) << " ";
        maxlevel = level;
    }
    PrintLeftView(root->left, level + 1);
    PrintLeftView(root->right, level + 1);
}
void print(Node* root) { PrintLeftView(root, 1); }
//^Iterative solution
void Pleft(Node* root) {
    if (root == nullptr)
        return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        int count = q.size();
        for (int i = 0; i < count; i++) {
            Node* temp = q.front();
            q.pop();
            if (i == 0) {
                cout << temp->key << " ";
            }
            if (temp->left) {
                q.push(temp->left);
            }
            if (temp->right) {
                q.push(temp->right);
            }
        }
    }
}
int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->right->right = new Node(60);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->left->right->left = new Node(70);
    root->left->right->right = new Node(80);
    Pleft(root);
    return 0;
}