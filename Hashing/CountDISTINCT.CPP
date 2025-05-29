#include<bits/stdc++.h>
using namespace std;
int Distinct(vector<int>arr)
{
    int n=arr.size();

    // unordered_set<int>s;
    // for(int i=0;i<n;i++)
    // {
    //     s.insert(arr[i]);
    // }

    //^Shorter

    unordered_set<int>s(arr.begin(),arr.end());

    return s.size();

}
int main()
{
    vector<int>arr={12,13,12,13,13,18};
    cout<<"No of Distinct Elements is ="<<Distinct(arr);
return 0;
}