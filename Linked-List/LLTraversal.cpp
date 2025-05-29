#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//*SIMPLE PASS AS POINTER
//~WHEN WE PASS POINTER AS ARGUMENT IT CREATES A COPY OF MAIN POINTER AND DO NOT EDIT IT
void Traversal(Node *head)
{
    if (head == nullptr)
    {
        cout << "LL is Empty";

        return;
    }

    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << "-->";
        temp = temp->next;
    }
    cout << "NUll";
    cout << endl;
    return;
}
//*PASEED AS REFRENCE POINTER
//~WHEN WE PASS POINTER AS A REFRENCE IT EDITS THE MAIN HEAD POINTER USED IN MY  PLACES.
//~IT DO NOT CREATES COPY OF MAIN POINTER RATHER ACCES IT DIRECTLY.
//~SO IF WE EDIT THE HEAD IN ARGUMENT OF FUNCTION IT WILL DIRECTLY EDIT THE MAIN HEAD
// void RefrenceTraversal(Node *&head)
// {
//     if (head == nullptr)
//     {
//         cout << "LL is Empty";

//         return;
//     }

//     while (head != nullptr)
//     {
//         cout << head->data << "-->";
//         head = head->next;
//     }
//     cout << "NUll";
//     cout << endl;
//     return;
// }
//*Recurrsive Traversal

void RecursiveTraversal(Node *head)
{
    if (head == nullptr) //! Base case
    {
        cout << "Null";
        return ;
    }

    cout << head->data << "-->";
    RecursiveTraversal(head->next);
}
int main()
{
    Node *head = new Node(10);
    head->next =  new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    RecursiveTraversal(head);

    return 0;
}