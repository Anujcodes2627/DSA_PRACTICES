#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
int heigth(Node* root) {
    if (root == nullptr)
        return 0;
    return max(heigth(root->left), heigth(root->right)) + 1;
}
int Diameter(Node* root) {
    if (root == nullptr)
        return 0;
    int lh = heigth(root->left);
    int d1 = 1 + heigth(root->left) + heigth(root->right);
    int d2 = Diameter(root->left);
    int d3 = Diameter(root->right);

    return max(d1, max(d2, d3));
}
int main() {
    // Node * root=new Node(10);
    // root->left=new Node(20);
    // root->right=new Node(30);
    // root->right->right=new Node(50);
    // root->left->left=new Node(40);
    // root->left->left->left=new Node(60);
    // cout<<Diameter(root);
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(60);
    root->left->left = new Node(30);
    root->left->left->left = new Node(40);
    root->left->left->right = new Node(50);
    root->left->right = new Node(80);
    root->left->right->right = new Node(90);
    root->left->right->right->right = new Node(100);
    cout << Diameter(root);

    return 0;
}