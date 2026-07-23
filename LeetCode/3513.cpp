#include <bits/stdc++.h>

using namespace std;

int uniqueXorTriplets(vector<int> &nums)
{
    int n = nums.size();
    unordered_set<int> st;
    unordered_set<int> temp;
    for (int i = 0; i < n; i++)
    {
        if (temp.find(nums[i]) != temp.end())
        {
            continue;
        }
        else
        {
            temp.insert(nums[i]);
            for (int j = 0; j < n; j++)
            {
                for (int k = 0; k < n; k++)
                {
                    st.insert(nums[i] ^ nums[j] ^ nums[k]);
                }
            }
        }
    }
    return st.size();
}

int main()
{

    vector<int> arr = {1, 2, 3};
    cout << uniqueXorTriplets(arr);

    return 0;
}