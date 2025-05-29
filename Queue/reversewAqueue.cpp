#include <bits/stdc++.h>
using namespace std;
//^ITERATIVE SOLUTION
// void Reverse(queue<int> &q)
// {
//     stack<int> st;
//     while (q.empty() == false)
//     {
//         st.push(q.front());
//         q.pop();
//     }
//     while (st.empty() == false)
//     {
//         q.push(st.top());
//         st.pop();
//     }
// }
//^Recurssive approach
void Reverse(queue<int> & q)
{
    if(q.empty()==true)
    {
        return; 
    }
    int x=q.front();
    q.pop();
    Reverse(q);
    q.push(x);
}
int main()
{
    queue<int> q;
    q.push(10);
    q.push(5);
    q.push(15);
    q.push(20);
    Reverse(q);
    while (q.empty() == false)
    {
        cout << q.front()<<" ";
        q.pop();
    }

    return 0;
}