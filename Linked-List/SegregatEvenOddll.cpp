#include <bits/stdc++.h>
#include "SingleBAsefile.cpp"
using namespace std;
Node *Segregate(Node *head)
{
    if (head == nullptr || head->next == nullptr)
        return head;

    Node *evedummuy = new Node;
    bool e1flag = 0;
    bool o1flag = 0;
    Node *eve = evedummuy;

    Node *odddummy = new Node;
    Node *odd = odddummy;
    Node *ptr = head;

    while (ptr != nullptr)
    {
        if (ptr->data % 2 == 0)
        {
            if (e1flag == 0)
            {
                evedummuy->data = ptr->data;
                e1flag = 1;
            }
            else
            {
                eve->next = ptr;
                eve = eve->next;
            }
        }
        else
        {
            if (o1flag == 0)
            {
                odddummy->data = ptr->data;
                o1flag = 1;
            }
            else
            {
                odd->next = ptr;
                odd = odd->next;
            }
        }
        ptr = ptr->next;
    }

    if (evedummuy->data != 0 && odddummy->data != 0)
    {
        eve->next = odddummy;
        odd->next=nullptr;
        return evedummuy;
    }

    else if (evedummuy->data == 0)
        return odddummy;
    else
        return evedummuy;
}
int main()
{
    Node *head = new Node(17);
    head->next = new Node(5);
    head->next->next = new Node(81);
    head->next->next->next = new Node(121);
    head->next->next->next->next = new Node(10);
    head->next->next->next->next->next = new Node(15);
    head->next->next->next->next->next->next = new Node(4);
    Traversal(head);
    head = Segregate(head);
    Traversal(head);
    return 0;
}