#include <bits/stdc++.h>
using namespace std;
//! ITERATIVE SOLUTION
// bool SubSequence(string s1,string s2)
// {
//   int i=0,j=0;

//   while(i<s1.length() && j<s2.length())
//   {
//     if(s1[i]==s2[j])
//     {
//         i++,j++;
//     }
//     else{
//         i++;
//     }
//   }

//   return j==s2.length();
// }

//! Recurssive Solution    it checks from last to first 
bool SubSequence(string s1, string s2, int n, int m)
{
    if (m == 0)
        return true;

    if (n == 0)
        return false;

    if (s1[n - 1] == s2[m - 1])
    {
        return SubSequence(s1, s2, n - 1, m - 1);
    }

    else
    {
        return SubSequence(s1, s2, n - 1, m);
    }
}
int main()
{
    string s1 = "anuj";
    string s2 = "aju";
    cout << SubSequence(s1, s2, s1.length(), s2.length());
    return 0;
}