#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

//^Naive Approach  T.C=O(N) A.S=O(H)
int CountNode(Node* root) {
    if (root == nullptr)
        return 0;

    return 1 + CountNode(root->left) + CountNode(root->right);
}
//*Efficient Solution T.C=O(logn*logn)

int CountNodes(Node* root) {
    if (root == nullptr)
        return 0;
    int lh = 0, rh = 0;
    Node* curr = root;
    while (curr != nullptr) {
        lh++;
        curr = curr->left;
    }
    curr = root;
    while (curr != nullptr) {
        rh++;
        curr = curr->right;
    }
    if (lh == rh) //~CASE WHRN THE TREE IS COMPLETE BINARY AND HAS ALL LEVEL FULLY FILLED
    {
        return pow(2, lh) - 1;
    }
    return 1 + CountNodes(root->left) +
           CountNodes(root->right); //~WHEN ONE LEVEL IS NOT FULLY FILLED
}
int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->right->left = new Node(60);
    root->right->right = new Node(70);
    cout << CountNodes(root);
    return 0;
}