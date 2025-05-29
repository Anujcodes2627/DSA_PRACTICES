#include <bits/stdc++.h>
using namespace std;
//^EFFECTIVE BUT GENETRATES THE SOLUTION IN REVERSE ORDER TO SOLVE THAT WE USE VECTOR TO STORE ELEMENTS
//^AND THEN REVERSE THE VECTOR AND PRINT IT
void NextGreater(vector<int> arr)
{
    int n = arr.size();
    stack<int> st;
    vector<int> ans;

    int i = n - 1;
    while (i >= 0)
    {
        while (st.empty() == false && st.top() <= arr[i])
        {
            st.pop();
        }

        int res = st.empty() ? -1 : st.top();
        ans.push_back(res);

        st.push(arr[i]);
        i--;
    }
    reverse(ans.begin(), ans.end());
    for(auto i:ans)
    {
        cout<<i<<" ";
    }
}

int main()
{
    vector<int> arr = {13, 15, 12, 14, 16, 8, 6, 4, 10, 30};
    NextGreater(arr);
    
    return 0;
}