#include <bits/stdc++.h>
#include "BaseFile.cpp"
using namespace std;
//! HERE FIRST WE STORE THE IN ORDER TRAVERSAL OF THE TREE THEN WE SORT THE ARRAY AS REQUIRED
//! SO HERE WE SUPPOSED THAT THE WE PROVIDED IN-ORDER TRAVERSAL OF TREE AS ARR ALREADY
//! THIS IS NOT THE ACTUAL SOLUTION IT IS JUST FOR REFRENCE FOR ACTUAL SOLUTION
// void Correct(vector<int>&arr)
// {
//    int n=arr.size();
//    int pre=INT_MIN;
//    int fir=NULL,second=NULL;
//   for(int i=0;i<n;i++){
//        if(arr[i]<pre)
//        {
//          if(fir==NULL)fir=pre;

//          second=arr[i];

//        }
//        pre=arr[i];
//   }

//   swap(fir,second);

// }
//*ACTUAL SOLUTION
//~this code does not swaps the nodes it just point the nodes now we can swap them
Node *pre = NULL, *first = NULL, *secn = NULL;
void FixBst(Node *root)
{
    if (root == nullptr)
        return;
    FixBst(root->left);

    if (pre != NULL && root->key < pre->key)
    {
        if (first == NULL)
            first = pre;

        secn = root;
    }
    pre = root;
    FixBst(root->right);
}
int main()
{
    vector<int> arr = {4, 60, 10, 20, 8, 80, 100};

    for (int x : arr)
    {
        cout << x << " ";
    }
    return 0;
}