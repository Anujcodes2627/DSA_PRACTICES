#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

Node* Ceil(Node* root, int k) {
    if (root == nullptr)
        return root;
    Node* res = NULL;
    while (root) {
        if (root->key == k)
            return root;

        else if (root->key < k) {
            root = root->right;
        } else {
            res = root;
            root = root->left;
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
    Node* ans = Ceil(root, 3);
    cout << ans->key;
    return 0;
}