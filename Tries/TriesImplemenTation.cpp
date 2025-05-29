#include <bits/stdc++.h>
using namespace std;

//! This is a structure to represent each node in the Trie
struct TrieNode
{
    TrieNode *child[26]; //^ Array of 26 pointers, one for each alphabet letter
    bool isEnd;          //^ True if a word ends at this node

    //^ Constructor to initialize a new node
    TrieNode()
    {
        for (int i = 0; i < 26; i++)
        {
            child[i] = nullptr; //^ Set all child pointers to NULL initially
        }
        isEnd = false; //^ No word ends at this node by default
    }
};

//! Create the root node of the Trie
TrieNode *root = new TrieNode();

//! Function to insert a word into the Trie
void Insertion(string &key)
{
    TrieNode *curr = root;
    for (int i = 0; i < key.length(); i++)
    {
        int idx = key[i] - 'a'; //^ Convert character to index (0 for 'a', 1 for 'b', etc.)

        //^ If the path for this character doesn't exist, create a new node
        if (curr->child[idx] == nullptr)
        {
            curr->child[idx] = new TrieNode();
        }

        //^ Move to the child node
        curr = curr->child[idx];
    }

    //^ After inserting all characters, mark the end of the word
    curr->isEnd = true;
}

//! Function to search for a word in the Trie
bool Search(string &key)
{
    TrieNode *curr = root;

    for (int i = 0; i < key.length(); i++)
    {
        int idx = key[i] - 'a';

        //^ If the path does not exist, word is not found
        if (curr->child[idx] == nullptr)
            return false;

        curr = curr->child[idx];
    }

    //^ Return true only if the word ends here
    return curr->isEnd;
}

//! Helper function to check if a node has any children
bool isEmpty(TrieNode *root)
{
    for (int i = 0; i < 26; i++)
    {
        if (root->child[i] != NULL)
            return false; //^ Found a child, not empty
    }
    return true; //^ No children found
}

//! Function to delete a word from the Trie
TrieNode *Deletion(TrieNode *root, string &key, int i)
{
    //^ If Trie is empty, return NULL
    if (root == NULL)
        return NULL;

    //^ If we reached the end of the word
    if (i == key.length())
    {
        root->isEnd = false; //^ Unmark the end of the word

        //^ If the node has no children, we can delete it
        if (isEmpty(root))
        {
            delete (root);
            root = nullptr;
        }

        return root;
    }

    //^ Recursively delete the child nodes
    int idx = key[i] - 'a';
    root->child[idx] = Deletion(root->child[idx], key, i + 1);

    //^ After deleting, if current node is empty and not end of another word, delete it
    if (isEmpty(root) && root->isEnd == false)
    {
        delete (root);
        root = nullptr;
    }

    return root;
}

int main()
{
    //^ Words to insert into the Trie
    vector<string> words = {"apple", "app", "bat", "ball"};

    //^ Insert each word
    for (string &word : words)
    {
        Insertion(word);
        cout << "Inserted: " << word << endl;
    }

    cout << "\nSearching for words:\n";

    //^ Words to search
    vector<string> searchWords = {"apple", "app", "bat", "ball", "bark", "cat"};
    for (string &word : searchWords)
    {
        if (Search(word))
            cout << word << " is found in the Trie.\n";
        else
            cout << word << " is NOT found in the Trie.\n";
    }

    //^ Word to delete
    string wordToDelete = "bat";
    root = Deletion(root, wordToDelete, 0);
    cout << "\nDeleted: " << wordToDelete << endl;

    //^ Search again after deletion
    cout << "\nSearching after deletion:\n";
    if (Search(wordToDelete))
        cout << wordToDelete << " is still in the Trie.\n";
    else
        cout << wordToDelete << " is NOT found in the Trie anymore.\n";

    return 0;
}
