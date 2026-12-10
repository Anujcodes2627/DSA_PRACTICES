#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

int preIdx = 0;
Node* Ctree(vector<int> pre, vector<int> in, int is, int ie) {
    if (ie < is)
        return nullptr;

    Node* root = new Node(pre[preIdx++]);

    int idx;
    for (int i = is; i < ie; i++) {
        if (in[i] == root->key) {
            idx = i;
            break;
        }
    }
    root->left = Ctree(pre, in, is, idx - 1);
    root->right = Ctree(pre, in, idx + 1, ie);
    return root;
}

int main() {
    vector<int> pre = {10, 20, 40, 50, 30, 70, 80, 90};
    vector<int> in = {40, 20, 50, 10, 30, 80, 70, 90};
    Node* root = Ctree(pre, in, 0, 7);
    InorderTraversal(root);
    return 0;
}