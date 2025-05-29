//~THIS IS IMPLEMENTED USING THE DOUBLE HASHING
//~AND FOR LINEAR PROBING WE JUST NEDD TO ADD INDEX+1 IN PLACE OF OFFSET EVERY TIME NO NEED OF SECOND HASH FUNC
//~ex
//* void Insert(int key)
//*    {
//*        int index = h1(key);
//*         while (table[index] != -1 || table[index] != -2)
//*         {
//*             index = (index + 1 ) % SIZE;
//*         }
//*         table[index] = key;
//*         return;
//*     }

#include <bits/stdc++.h>
using namespace std;

class Myhash
{

private:
    int SIZE, CAP;
    int *table;

    int h1(int key)
    {
        return key % SIZE;
    }
    int h2(int key)
    {
        int m=SIZE-1;
        return m-(key%m);
    }

public:
    Myhash(int n)
    {
        SIZE = n;
        CAP = n;
        table = new int[SIZE];
        for (int i = 0; i < SIZE; i++)
        {
            table[i] = -1;
        }
    }

    bool Insert(int key)
    {

        if (SIZE == CAP)
        {
            return false;
        }
        int index = h1(key);
        int offset = h2(key);

        while (table[index] != -1 && table[index] != -2 && table[index] != key)
        {
            index = (index + offset) % SIZE;
        }
        if (table[index] == key)
        {
            return false;
        }
        else
        {
            table[index] = key;
            CAP--;
            return true;
        }
    }

    bool Search(int key)
    {
        int index = h1(key);
        int offset = h2(key);
        int start = index;

        while (table[index] != -1)
        {
            if (table[index] == key)
            {
                return true;
            }
            index = (index + offset) % SIZE;
            if (index == start)
            {
                return false;
            }
        }

        return false;
    }

    bool Delete(int key)
    {
        int index = h1(key);
        int offset = h2(key);
        int start = index;

        while (table[index] != -1)
        {
            if (table[index] == key)
            {
                table[index] = -2;
                CAP++;
                return true;
            }
            index = (index + offset) % SIZE;

            if (index == start)
            {
                return false;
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
    Myhash Mytable(n);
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
            bool op=Mytable.Insert(key);
            op==0?cout<<"Not Inserted":cout<<"Inserted";
            break;
        }
        case 'D':
        case 'd':
        {
            int key;
            cout << "Enter key to Delete" << endl;
            cin >> key;
            bool op=Mytable.Delete(key);
            op==0?cout<<"Not Deleted":cout<<"Deleted";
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