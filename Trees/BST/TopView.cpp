#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

void TopView(Node* root) {
    if (root == nullptr)
        return;

    map<int, int> mp;
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while (!q.empty()) {
        auto p = q.front();
        q.pop();
        Node* curr = p.first;
        int hd = p.second;
        if (mp.find(hd) == mp.end()) {
            mp[hd] = curr->key;
        }
        if (curr->left) {
            q.push({curr->left, hd - 1});
        }
        if (curr->right) {
            q.push({curr->right, hd + 1});
        }
    }

    for (auto x : mp) {
        cout << x.second << " ";
    }
}
int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(50);
    root->left->left = new Node(30);
    root->left->right = new Node(40);
    root->right->left = new Node(60);
    TopView(root);

    return 0;
}