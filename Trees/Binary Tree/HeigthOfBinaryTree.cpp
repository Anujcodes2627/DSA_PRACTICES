#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//^HEIGHT WHEN YOU CONSIDER NODE AS HEIGT
int Heigth(Node* root) {
    if (root == nullptr)
        return 0;

    return max(Heigth(root->left), Heigth(root->right)) + 1;
}
//^HEIGHT WHEN YOU CONSIDER EDGES AS HEIGHT
int ActualHeigth(Node* root) {
    if (root == nullptr)
        return -1;

    return max(Heigth(root->left), Heigth(root->right)) + 1;
}

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->right->right = new Node(60);
    root->left->left = new Node(40);
    root->left->right = new Node(50);
    root->left->right->left = new Node(70);
    root->left->right->right = new Node(80);
    cout << Heigth(root) << " ";

    return 0;
}