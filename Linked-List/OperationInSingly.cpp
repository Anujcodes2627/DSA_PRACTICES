#include <bits/stdc++.h>
#include "SingleBasefile.cpp"
using namespace std;
//^if head is not passed as refrence then function will look like this and we need to change or edit head
//^explicitly in main() function; more functions of below functions are written in copy without refrence head
// Node *BInsert(Node *head, int val)
// {
//     Node *temp = new Node(val);
//     temp->next = head;
//     head = temp;
//     return head;
// }



//^ALL the functions written below has Node as refrence without refrence is written in copy;
//*-->
//! INSERTION AT THE BEGINNING OF THE LL....
void BInsert(Node *&head, int val)
{
    Node *temp = new Node(val);

    temp->next = head;
    head = temp;
}

//*-->
//! INSERTION AT THE END OF THE LL....
void EInsert(Node *head, int val)
{
    Node *temp = new Node(val);
    //*If no node is there
    if (head == nullptr)
    {
        head = temp;
        return;
    }
    //*if single node is there
    if (head->next == nullptr)
    {
        head->next = temp;
        return;
    }
    Node *ptr = head;
    while (ptr->next != nullptr)
    {
        ptr = ptr->next;
    }
    ptr->next = temp;
    return;
}

//*-->
//! INSERTION AT ANY GIVEN POSITION
void AnyPosInsert(Node *&head, int val, int pos)
{
    //^THIS IS ALSO CORRECT BUT SHORT ONE AND WITH LESS CALCULATION  IS BELOW THIS ANY OF THEM CAN BE USED 
    // //*If want to insert in start
    // if (pos == 1)
    // {
    //     BInsert(head, val);
    //     return;
    // }
    // Node *ptr = head;
    // int l = 0;
    // while (ptr != nullptr) //?For claculating length of linked list
    // {
    //     l++;
    //     ptr = ptr->next;
    // }

    // //*If want to insert in end
    // if (pos == l + 1)
    // {
    //     EInsert(head, val);
    //     return;
    // }

    // //*If want to insert at any other point
    // Node *temp = new Node(val);
    // ptr = head;
    // if (pos > l)
    // {
    //     cout << "Not possible postion is greater than no. of nodes i.e =="<<" "<<l << endl;
    //     return;
    // }
    // int k = 1;
    // while (k < pos - 1)
    // {
    //     ptr = ptr->next;
    //     k++;
    // }
    // temp->next = ptr->next;
    // ptr->next = temp;
    // return;

    //^^-->Note THe more Short Implimentation of above fuction is as follows
    //^it has less calculations then before one WE DO NOT CALCULATE SIZE IN THIS ONE ELSE IS APPROAX SAME
    Node *temp = new Node(val);
    if (pos == 1)
    {
        temp->next = head;
        head = temp;
        return;
    }
    Node *ptr = head;
    for (int i = 1; i <= pos - 2 && ptr != nullptr; i++) //?For Traversing upto position
    {
        ptr = ptr->next;
    }
    if (ptr == nullptr) //?Position is not valid
    {
        cout << "Not possible postion is greater than no. of nodes " << endl;
        return;
    }
    temp->next = ptr->next;
    ptr->next = temp;
    return;
}

//*-->
//! Deleting First Node
void Dfirst(Node *&head)
{
    //*If no node is there
    if (head == nullptr)
    {
        cout << "No node is in ll" << endl;
    }
    int k = head->data; //?Just for printing the data
    //*if single node is there
    if (head->next == nullptr)
    {
        head = nullptr;
        cout << "Node deleted with key" << " " << k << endl;
        return;
    }
    Node *ptr = head;
    head = head->next;

    cout << "Node deleted with key" << " " << k << endl;

    delete (ptr);
}

//*-->
//! Deleting Last Node
void Dlast(Node *head)
{

    //*If no node is there
    if (head == nullptr)
    {
        cout << "No node is in ll" << endl;
        return;
    }
    //*if single node is there
    if (head->next == nullptr)
    {
        int k = head->data; //?Just for printing the data
        head = nullptr;
        cout << "Node deleted with key" << " " << k << endl;
        return;
    }
    Node *ptr = head;
    while (ptr->next->next != nullptr)
    {
        ptr = ptr->next;
    }
    int k = ptr->next->data;

    delete (ptr->next);
    ptr->next = nullptr;
    cout << "Node deleted with key" << " " << k << endl;
    return;
}
int main()
{
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    Traversal(head);
    cout << "Before " << endl;
    AnyPosInsert(head, 332, 2);

    Traversal(head);
    AnyPosInsert(head, 335, 5);

    Traversal(head);
    AnyPosInsert(head, 333, 3);
    Traversal(head);

    cout << "After " << endl;

    return 0;
}