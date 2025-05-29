#include <bits/stdc++.h>
using namespace std;

//^ Each TrieNode has two children: for 0 and 1
struct TrieNode
{
    TrieNode *child[2];

    TrieNode()
    {
        child[0] = nullptr;
        child[1] = nullptr;
    }
};

//^ Global 2D array (matrix of binary rows)
vector<vector<int>> arr;

//^ Insert a row into the Trie, return true if it's a new unique row
bool Insertion(TrieNode *root, int row)
{
    TrieNode *curr = root;
    bool isNew = false; //^ Will be true if any new node is created

    //^ Go through each bit in the row
    for (int i = 0; i < arr[row].size(); i++)
    {
        int idx = arr[row][i]; //^ Either 0 or 1

        //^ If the path doesn't exist, create a new node
        if (curr->child[idx] == nullptr)
        {
            curr->child[idx] = new TrieNode();
            isNew = true; //^ This means it's a new unique row
        }

        //^ Move to the next node
        curr = curr->child[idx];
    }

    return isNew;
}

//^ Count the number of unique rows in the binary matrix
int Count()
{
    TrieNode *root = new TrieNode(); //^ Start with empty Trie
    int res = 0;

    //^ For each row, insert into the Trie
    for (int row = 0; row < arr.size(); row++)
    {
        if (Insertion(root, row))
        {
            res++; //^ Increase count if it's a new unique row
        }
    }

    return res;
}

//^ Main function to demonstrate the logic
int main()
{
    //^ Example binary matrix
    arr = {
        {1, 0, 0},
        {1, 0, 0},
        {1, 0, 1},
        {0, 0, 0}};

    //^ Output the count of unique rows
    cout << "Number of unique rows: " << Count() << endl;

    return 0;
}
