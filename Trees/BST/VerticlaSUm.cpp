#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//! Approach 1
void VerticalSum(Node* root, map<int, int>& mp, int k = 0) {
    if (root == nullptr)
        return;

    mp[k] += root->key;
    VerticalSum(root->left, mp, k - 1);
    VerticalSum(root->right, mp, k + 1);
}

//! Approach 2

void VsumR(Node* root, int hd, map<int, int>& mp) {
    if (root == nullptr)
        return;
    VsumR(root->left, hd - 1, mp);
    mp[hd] += root->key;
    VsumR(root->right, hd + 1, mp);
}

void Vsum(Node* root) {
    map<int, int> mp;
    VsumR(root, 0, mp);
    for (auto x : mp) {
        cout << x.second << " ";
    }
}
int main() {

    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(5);
    root->left->right = new Node(15);

    map<int, int> mp;
    VerticalSum(root, mp);
    for (auto x : mp) {
        cout << x.second << " ";
    }
    return 0;
}