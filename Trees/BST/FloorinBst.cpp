#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
Node* Floor(Node* root, int k) {
    if (root == nullptr)
        return nullptr;

    Node* res = nullptr;
    while (root) {
        if (root->key == k)
            return root;

        if (root->key > k) {
            root = root->left;
        } else {
            res = root;
            root = root->right;
        }
    }
    return res;
}
int main() {
    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);
    root->right->left = new Node(12);
    root->right->right = new Node(30);

    return 0;
}