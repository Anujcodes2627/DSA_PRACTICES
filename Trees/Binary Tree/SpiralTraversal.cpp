#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//^Using 2 stack method 1
// void Traversal(Node *root)
// {
//     if (root == nullptr)
//         return;
//     bool flag = true;
//     stack<Node *> st;
//     st.push(root);
//     while (!st.empty())
//     {

//         stack<Node *> s2;
//         while (!st.empty())
//         {
//             Node *curr = st.top();
//             st.pop();
//             cout << curr->key << " ";
//             if (flag)
//             {

//                 if (curr->left)
//                 {
//                     s2.push(curr->left);
//                 }
//                 if (curr->right)
//                 {
//                     s2.push(curr->right);
//                 }
//             }
//             else
//             {

//                 if (curr->right)
//                 {
//                     s2.push(curr->right);
//                 }
//                 if (curr->left)
//                 {
//                     s2.push(curr->left);
//                 }
//             }
//         }
//         flag = !flag;
//         st = s2;
//     }
// }
//^Using 2 stack method 2
// void Traversal(Node *root)
// {
//     if (root == nullptr)
//         return;

//     stack<Node *> s1;
//     stack<Node *> s2;
//     s1.push(root);
//     while (!s1.empty() || !s2.empty())
//     {
//         while (!s1.empty())
//         {
//             Node *curr = s1.top();
//             s1.pop();
//             cout << curr->key << " ";
//             if (curr->left)
//             {
//                 s2.push(curr->left);
//             }
//             if (curr->right)
//             {
//                 s2.push(curr->right);
//             }
//         }
//         while (!s2.empty())
//         {
//             Node *curr = s2.top();
//             s2.pop();
//             cout << curr->key << " ";
//             if (curr->right)
//             {
//                 s1.push(curr->right);
//             }
//             if (curr->left)
//             {
//                 s1.push(curr->left);
//             }
//         }
//     }
// }
//^Using stack and queue
void Traversal(Node *root)
{
    if (root == nullptr)
        return;

    stack<int> st;
    queue<Node *> q;
    bool reverse = false;
    q.push(root);
    while (!q.empty())
    {
   
        int count = q.size();
        for (int i = 0; i < count; i++)
        {
            Node *curr = q.front();
            q.pop();
            if (reverse)
            {
                st.push(curr->key);
            }
            else{
                cout<<curr->key<<" ";
                if (curr->left){
                    q.push(curr->left);
                    
                }
                if(curr->right)
                {
                    q.push(curr->right);
                }
                
            }
        }
        if(reverse)
        {
            while(!st.empty())
            {
            cout<<st.top()<<" ";
            st.pop();
            }
        }
        reverse=!reverse;
    }
}

int main()
{
    // Node *root = new Node(1);
    // root->left = new Node(2);
    // root->right = new Node(3);
    // root->left->left = new Node(4);
    // root->left->right = new Node(5);
    // root->right->left = new Node(6);
    // root->right->right = new Node(7);
    // root->left->left->left = new Node(8);
    // root->left->left->right = new Node(9);
    // root->right->left->right = new Node(10);
    Node *root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->right->left = new Node(40);
    root->right->left->right = new Node(70);
    root->right->left->left = new Node(60);
    root->right->right = new Node(50);
    root->right->right->right = new Node(80);
    Traversal(root);

    return 0;
}