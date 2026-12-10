#include <bits/stdc++.h>
using namespace std;

struct Node {

    int key;
    Node* left;
    Node* right;
    Node(int data) {
        key = data;
        left = right = nullptr;
    }
    Node() {
        key = 0;
        left = right = nullptr;
    }
};

//* LEFT ROOT RIGHT
void InorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    InorderTraversal(root->left);
    cout << root->key << " ";
    InorderTraversal(root->right);
}

//*ROOT LEFT RIGHT
void PreorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    cout << root->key << " ";
    PreorderTraversal(root->left);
    PreorderTraversal(root->right);
}
//* LEFT RIGHT ROOT
void PostorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    PostorderTraversal(root->left);
    PostorderTraversal(root->right);
    cout << root->key << " ";
}