#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
    Node(int x)
    {
        data = x;
        prev = next = nullptr;
    }
    Node()
    {
        data = 0;
        prev = next = nullptr;
    }
};

// int main()
// {
//     Node * head=new Node(10);
//     head->next=new Node(20);
//     head->next->prev=head;
//     head->next->next=new Node(30);
//     head->next->next->prev=head->next;
//     head->next->next->next=new Node(40);
//     head->next->next->next->prev=head->next->next;
//     Node*ptr=head;
//     Node*ptp;
//     while(ptr!=nullptr){
//         cout<<ptr->data<<"->";
//         ptp=ptr;
//         ptr=ptr->next;
        
//     }
//     cout<<endl;
//     while(ptp!=nullptr)
//     {
//         cout<<ptp->data<<"->";
//         ptp=ptp->prev;

//     }


//     return 0;
// }