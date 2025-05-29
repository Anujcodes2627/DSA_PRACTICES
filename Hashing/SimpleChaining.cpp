//^THIS IS SIMPLE THAT DO NOT HAVE KEY VALUE PAIRS CHANING2 FILE HAS THAT IMPLEMENTATION;

#include <bits/stdc++.h>
using namespace std;

class HashTable
{
private:
    int Bucket;
    list<int> *table;

public:
    HashTable(int n)
    {
        Bucket = n;
        table = new list<int>[n];
    }

    void Insert(int key)
    {
        int i = key % Bucket;
        table[i].push_back(key);
    }
    void Delete(int key)
    {
        int i = key % Bucket;
        table[i].remove(key);
    }
    bool Search(int key)
    {
        int i = key % Bucket;

        for (auto x : table[i])
        {
            if (x == key)
            {
                return true;
            }
        }
        return false;
    }
};

int main()
{
    int n;
    cout << "Enter No Of Keys" << endl;
    cin >> n;
    HashTable Mytable(n);
    bool flag = true;
    while (flag == true)
    {
        char k;
        cout << "Enter I fot insertion \n Enter D for Deletion \n Enter S for search \n Enter X to Exit" << endl;
        cin >> k;

        switch (k)
        {
        case 'I':
        case 'i':
        {
            int key;
            cout << "Enter key to insert" << endl;
            cin >> key;
            Mytable.Insert(key);
            break;
        }
        case 'D':
        case 'd':
        {
            int key;
            cout << "Enter key to Delete" << endl;
            cin >> key;
            Mytable.Delete(key);
            break;
        }
        case 'S':
        case 's':
        {
            int key;
            cout << "Enter key to Searched" << endl;
            cin >> key;
            if (Mytable.Search(key) == 1)
            {
                cout << true << endl;
            }
            else
            {
                cout << false << endl;
            }
            break;
        }

        case 'X':
        case 'x':
        {
            flag = false;

            break;
        }

        default:
            cout << "Enter valid choice" << endl;
            break;
        }
    }

    return 0;
}