#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

//! NAIVE APPROACH T.C=0(N) A.S=O(N)
bool Findpath(Node* root, vector<Node*>& p, int n) {
    if (root == nullptr)
        return false;
    p.push_back(root);
    if (root->key == n)
        return true;
    if (Findpath(root->left, p, n) || Findpath(root->right, p, n))
        return true;

    p.pop_back();
    return false;
}
Node* LCA(Node* root, int n1, int n2) {
    vector<Node*> path1;
    vector<Node*> path2;
    if (!Findpath(root, path1, n1) || !Findpath(root, path2, n2))
        return nullptr;

    for (int i = 0; i < path1.size() && i < path2.size(); i++) {
        if (path1[i + 1] != path2[i + 1])
            return path1[i];
    }
    return nullptr;
}
// todo -> need check
//  stack<int> st;
//  bool check(Node *root, int k)
//  {
//      if (root == nullptr)
//          return false;
//      if (root->key == k)
//          return true;
//      check(root->left, k);
//      check(root->right, k);
//  }
//  void LCA(Node *root, int k1, int k2)
//  {
//      if (root == nullptr)
//          return;
//      if (check(root, k1) && check(root, k2))
//      {

//         st.push(root->key);
//     }
//     LCA(root->left, k1, k2);
//     LCA(root->right, k1, k2);
// }
//! EFFICIENT APPROACH
Node* Lca(Node* root, int n1, int n2) {
    if (root == nullptr)
        return nullptr;

    if (root->key == n1 || root->key == n2)
        return root;

    Node* lca1 = Lca(root->left, n1, n2);  //*check for left subtree
    Node* lca2 = Lca(root->right, n1, n2); //*check for right subtree
    if (lca1 && lca2) {
        return root;
    }
    if (lca1) //*case when both keys are present in the left child
    {
        return lca1;
    } else { //*case when both keys are present in the left child ////->    ANS THIS ALSO HANDELS
             //*CASE WHEN NITHER OF THE SUNTREE CONTAINS N1 AND N2 MTLB DONO NHI HAI
        return lca2;
    }
}

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->right->right = new Node(50);
    root->right->right->right = new Node(80);
    root->right->right->left = new Node(70);
    root->right->left = new Node(40);
    root->right->left->left = new Node(60);
    Node* ans = Lca(root, 60, 70);
    cout << ans->key << " ";

    return 0;
}