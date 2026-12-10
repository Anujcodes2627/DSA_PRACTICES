#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//^THIS SOLUTION IS CORRECT BUT NOT EFFICIENT
bool FindAncestors(Node* root, vector<Node*>& p, int n) {
    if (root == nullptr)
        return false;
    p.push_back(root);
    if (root->key == n)
        return true;
    if (FindAncestors(root->left, p, n) || FindAncestors(root->right, p, n))
        return true;
    p.pop_back();
    return false;
}
int Height(Node* root) {
    if (root == nullptr)
        return 0;

    return max(Height(root->left), Height(root->right)) + 1;
}
int BurnTime(Node* root, int target) {
    if (root == nullptr)
        return -1;
    vector<Node*> p;
    if (!FindAncestors(root, p, 50))
        return -1;

    int ans = INT_MIN;

    for (auto i : p) {
        ans = max(ans, Height(i));
    }
    return ans;
}
//^EFFICIENT SOLUTION
int res = 0;
int Burn(Node* root, int n, int& dis) {
    if (root == nullptr)
        return 0;
    if (root->key == n) {
        dis = 0;
        return 1;
    }
    int ldis = -1, rdis = -1;
    int lh = Burn(root->left, n, ldis);
    int rh = Burn(root->left, n, rdis);
    if (ldis != -1) {
        dis = ldis + 1;
        res = max(res, dis + rh);
    } else if (rdis == -1) {
        dis = rdis + 1;
        res = max(res, dis + lh);
    }
    return max(lh, rh) + 1;
}

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->right->right = new Node(60);
    int dis = 0;
    cout << Burn(root, 50, dis);
    return 0;
}