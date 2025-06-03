#include <bits/stdc++.h>
using namespace std;

//^ Function to construct the segment tree
//^ tree: segment tree array
//^ arr: input array
//^ ss: segment start index
//^ se: segment end index
//^ si: index of current node in segment tree
int Construct(vector<int> &tree, vector<int> &arr, int ss, int se, int si)
{
    //^ If the segment has only one element (leaf node)
    if (ss == se)
    {
        tree[si] = arr[ss]; //^ Store the value in the tree 
        return arr[ss];
    }

    //^ Find the middle index of the segment
    int mid = (ss + se) / 2;

    //^ Recursively build left and right subtrees
    //^ Store the sum of both children in the current node
    tree[si] = Construct(tree, arr, ss, mid, 2 * si + 1) +
               Construct(tree, arr, mid + 1, se, 2 * si + 2);

    return tree[si]; //^ Return the sum stored at this node
}

//^ Function to get the sum of a given range [qs, qe]
//^ tree: segment tree
//^ qs, qe: query range (start and end)
//^ ss, se: current segment range
//^ si: index of current node in the tree
int GetSum(vector<int> &tree, int qs, int qe, int ss, int se, int si)
{
    //^ Case 1: No overlap
    if (qs > se || qe < ss)
        return 0;

    //^ Case 2: Complete overlap
    if (qs <= ss && qe >= se)
        return tree[si];

    //^ Case 3: Partial overlap – check left and right children
    int mid = (ss + se) / 2;

    return GetSum(tree, qs, qe, ss, mid, 2 * si + 1) +
           GetSum(tree, qs, qe, mid + 1, se, 2 * si + 2);
}

//^ Function to update a value in the array and segment tree
//^ tree: segment tree
//^ ss, se: current segment range
//^ i: index to be updated
//^ si: current index in segment tree
//^ diff: difference between new and old value
void Update(vector<int> &tree, int ss, int se, int i, int si, int diff)
{
    //^ If the index to update is outside the current segment, return
    if (i < ss || i > se)
        return;

    //^ Update the current node with the difference
    tree[si] += diff;

    //^ If not a leaf node, update left and right children
    if (se > ss)
    {
        int mid = (ss + se) / 2;
        Update(tree, ss, mid, i, 2 * si + 1, diff);     //^ Left child
        Update(tree, mid + 1, se, i, 2 * si + 2, diff); //^ Right child
    }
}

int main()
{
    //^ Input array
    vector<int> arr = {10, 20, 30, 40};
    int n = arr.size();

    //^ Create a segment tree with size 4 * n (safe size)
    vector<int> tree(4 * n, 0);

    //^ Build the segment tree starting from root at index 0
    Construct(tree, arr, 0, n - 1, 0);

    //^ Get sum of elements in range [0, 2]
    cout << "Sum of range [0,2]: " << GetSum(tree, 0, 2, 0, n - 1, 0) << endl;

    //^ Let's update index 1 (value 20) to 25
    int indexToUpdate = 1;
    int newValue = 25;
    int diff = newValue - arr[indexToUpdate];       //^ Calculate the difference
    arr[indexToUpdate] = newValue;                  //^ Update original array
    Update(tree, 0, n - 1, indexToUpdate, 0, diff); //^ Update segment tree

    //^ Get the updated sum of elements in range [0, 2]
    cout << "Updated sum of range [0,2]: " << GetSum(tree, 0, 2, 0, n - 1, 0) << endl;

    return 0;
}
