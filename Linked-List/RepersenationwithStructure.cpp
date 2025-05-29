#include <bits/stdc++.h>
using namespace std;
struct Listnode
{
    int data;
    Listnode *next;
    Listnode()
    {
        data=0;
        next=nullptr;
    }
    Listnode(int x)
    {
        data = x;
        next = nullptr;
    }
};
int main()
{
    Listnode *head = new Listnode(10);
    Listnode *temp1 = new Listnode(20);
    Listnode *temp2 = new Listnode(30);
    head->next = temp1;
    temp1->next = temp2;
    Listnode *ptr = head;
    while (ptr!= nullptr)
    {
        cout << ptr->data << " ->";
        ptr = ptr->next;
    }

    return 0;
}