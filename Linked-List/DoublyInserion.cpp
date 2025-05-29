#include <iostream>
#include "Doublyll.cpp"
//*SO FOR COVERING BOTH CASE IN THIS I HAVE WRITTEN ALL THE FUNCTIONS SUCH THAT
//*THEY RETURN POINTER AND HEAD IS NOT PASSED AS THE REFRENCE AND WE NOT USE ACTUAL HEAD
//*WE ARE USING ITS COPY WE USED REFRENCE M,ETHOD IN SINGLYLL

using namespace std;

Node *Binsertion(Node *head, int val)
{
    Node *temp = new Node(val);
    if (head == nullptr)
    {
        return temp;
    }
    temp->next = head;
    head->prev = temp;
    return temp;
}
//! IF WE DONT HAVE A TAIL POINTER
Node *Endinsertion(Node *head, int val)
{
    Node *temp = new Node(val);
    if (head == nullptr)
    {
        return temp;
    }
    Node *ptr = head;
    while (ptr->next != nullptr)
    {
        ptr = ptr->next;
    }
    temp->prev = ptr;
    ptr->next = temp;
    return head;
}
//! IF WE HAVE A TAIL POINTER
Node *Endinsertion(Node *head, Node *tail, int val)
{
    Node *temp = new Node(val);
    if (head == nullptr)
        return temp;

    tail->next = temp;
    temp->prev = tail;
    tail=tail->next;
    return head;
}
int main()
{
    cout << "BEFORE INSERTION" << endl;
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->prev = head;
    head->next->next = new Node(30);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;
    Node *ptr = head;
    Node *tail=head;
    while (ptr != nullptr)
    {
        cout << ptr->data << "->";
       
        ptr = ptr->next;
    }
    cout << endl;
   
    head = Binsertion(head, 77);
    head = Binsertion(head, 78);
    head = Binsertion(head, 79);
    head = Binsertion(head, 80);
    head = Binsertion(head, 81);
    head = Endinsertion(head, 81);
     while (tail->next != nullptr)
    {
        tail = tail->next;
    }
    head = Endinsertion(head,tail, 71);

    cout << "AFTER INSERTION" << endl;
    ptr = head;
    while (ptr != nullptr)
    {
        cout << ptr->data << "->";
       
        ptr = ptr->next;
    }

    return 0;
}