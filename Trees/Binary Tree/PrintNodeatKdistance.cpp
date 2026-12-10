#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

void NodeatKdistance(Node* root, int k) {
    if (root == nullptr)
        return;

    if (k == 0) {
        cout << root->key << " ";
    } else {
        NodeatKdistance(root->left, k - 1);
        NodeatKdistance(root->right, k - 1);
    }
}
int main() {
    Node* root = new Node(10);
    root->left = new Node(6);
    root->right = new Node(8);
    root->right->right = new Node(7);
    root->right->right->left = new Node(11);
    root->right->right->right = new Node(12);
    // root->left->left=new Node(40);
    // root->left->right=new Node(50);
    // root->left->right->left=new Node(70);
    // root->left->right->right=new Node(80);
    NodeatKdistance(root, 1);
    return 0;
}