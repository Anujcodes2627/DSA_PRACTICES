#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

void VerticalTraversal(Node* root) {

    map<int, vector<int>> mp;
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    while (!q.empty()) {
        auto p = q.front();
        q.pop();
        Node* curr = p.first;
        int hd = p.second;
        mp[hd].push_back(curr->key);
        if (curr->left) {
            q.push({curr->left, hd - 1});
        }
        if (curr->right) {
            q.push({curr->right, hd + 1});
        }
    }

    for (auto x : mp) {
        vector<int> temp = x.second;
        for (auto y : temp) {
            cout << y << " ";
        }
        cout << endl;
    }
}
int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(5);
    root->left->right = new Node(15);
    VerticalTraversal(root);
    return 0;
}