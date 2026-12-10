#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//^ Tree------>String or Array
void Serialize(Node* root, vector<int>& arr) {
    // queue<Node *> q;
    // q.push(root);
    // arr.push_back(root->key);
    // while (!q.empty())
    // {
    //     Node *curr = q.front();
    //     q.pop();
    //     if (curr->left)
    //     {
    //         arr.push_back(curr->key);
    //     }
    //     else
    //     {
    //         arr.push_back(NULL);
    //     }
    //     if (curr->right)
    //     {
    //         arr.push_back(curr->key);
    //     }
    //     else
    //     {
    //         arr.push_back(NULL);
    //     }
    // }
    if (root == nullptr) {
        arr.push_back(-1);
    }
    arr.push_back(root->key);
    Serialize(root->left, arr);
    Serialize(root->right, arr);
}

//^ String or Array --------->Tree
int idx = 0;
Node* Deserialize(vector<int>& arr) {
    if (idx == arr.size())
        return nullptr;
    int val = arr[idx];
    idx++;
    if (val == -1)
        return nullptr;

    Node* root = new Node(val);
    root->left = Deserialize(arr);
    root->right = Deserialize(arr);
    return root;
}

int main() { return 0; }