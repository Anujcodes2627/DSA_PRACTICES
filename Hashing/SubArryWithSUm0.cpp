#include <bits/stdc++.h>
using namespace std;
//^NON-HASHING BASED SOLUTION BASED ON SLIDING WINDOW APPROACH
bool isPresent(vector<int> arr)
{
    int i = 0, j = arr.size() - 1;
    int window = 0;
    for (int end = 0; end <= j; end++)
    {
        window += arr[end];

        while (window > 0 && i <= end)
        {
            window -= arr[i];
            i++;
        }

        if (window == 0)
        {
            return true;
        }
       
    }
    return false;
}
//^HASHING BASED SOLUTION WHICH IS COMBINED WITH PREFIX SUM
// bool isPresent(vector<int> arr)
// {
//     int prefix=0;
//     unordered_set<int>s;

//     for(int i=0;i<arr.size();i++)
//     {
//         prefix+=arr[i];
//         if(s.find(prefix)!=s.end())
//         {
//             return true;
//         }
//         if(prefix==0)
//         {
//             return 0;
//         }
//         s.insert(prefix);
//     }
//     return false;

// }
int main()
{
     vector<int>arr={5,8,-4,-4,9,-2,-2};
    cout<<isPresent(arr);
    return 0;
}
