#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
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
int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->right->right = new Node(60);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->left->right->left = new Node(70);
    root->left->right->right = new Node(80);

    cout << "InorderTraversal ->";
    InorderTraversal(root);
    cout << endl;
    cout << "PreorderTraversal ->";
    PreorderTraversal(root);
    cout << endl;
    cout << "PostorderTraversal ->";
    PostorderTraversal(root);

    return 0;
}