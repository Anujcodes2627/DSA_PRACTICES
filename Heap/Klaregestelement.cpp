#include <bits/stdc++.h>
using namespace std;
//! USING THE STACK
// void KlargestElement(vector<int>arr,int k)
// {
//     int n= arr.size();
//     priority_queue<int>pq(arr.begin(),arr.end());
//     stack<int>st;
//     while(k)
//     {
//         k--;
//         st.push(pq.top());
//         pq.pop();
//     }
//     while(!st.empty())
//     {
//         cout<<st.top()<<" ";
//         st.pop();
//     }

// }
void KlargestElement(vector<int> arr, int k)
{
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < k; i++)
        pq.push(arr[i]);

    for (int i = k; i < arr.size(); i++)
    {
        if (pq.top() < arr[i])
        {
            pq.pop();
            pq.push(arr[i]);
        }
    }

    while(!pq.empty())
    {
        cout<<pq.top()<<" ";
        pq.pop();
    }
}
int main()
{
    vector<int> arr = {5, 15, 10, 20, 8};
    KlargestElement(arr, 2);
    return 0;
}