#include <bits/stdc++.h>
using namespace std;

//^HASHING BASED EFFICIENT SOLUTION
bool PairWithsum(vector<int> arr, int x)
{
    unordered_set<int> s;

    for (int i = 0; i < arr.size(); i++)
    {
        int left = x - arr[i];
        if (s.find(left) != s.end())
        {
            return true;
        }
        s.insert(arr[i]);
    }
    return false;
}
int main()
{
    vector<int>arr={11,5,6};
    int sum=10;

    cout<<PairWithsum(arr,sum);
    return 0;
}