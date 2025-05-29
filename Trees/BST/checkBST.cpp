#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;

 bool isValidBST(Node* root, Node* min = nullptr,
                    Node* max = nullptr) {
        if (root == nullptr)
            return true;

        if ((min != nullptr && root->key <= min->key) ||
            (max != nullptr && root->key >= max->key))
            return false;

        return isValidBST(root->left, min, root) &&
               isValidBST(root->right, root, max);
    }
int main()
{
    Node * root=new Node(10);
     root->left=new Node(5);
     root->right=new Node(15);
     root->right->left=new Node(12);
     root->right->right=new Node(30);
     cout<<isValidBST(root);
    return 0;
}