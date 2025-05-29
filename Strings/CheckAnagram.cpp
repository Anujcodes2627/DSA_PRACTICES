#include <bits/stdc++.h>
using namespace std;
//! Naive Solution T.C=O(NLOGN)
// bool IsAnagram(string s1, string s2)
// {
//     if (s1.length() != s2.length())
//     {
//         return false;
//     }
//     sort(s1.begin(), s1.end());
//     sort(s2.begin(), s2.end());

//     return s1 == s2;
// }
//! Efficient Solution T.C=O(N+CHAR)  A.S=O(CHAR)
const int Char=265;
bool IsAnagram(string &s1, string &s2)
{
    if (s1.length() != s2.length())
    {
        return false;
    }

    int count[Char]={0};

    for (int i = 0; i <s1.length(); i++)
    {
        count[s1[i]]++;
        count[s2[i]]--;
    }

    for (int i = 0; i <Char; i++)
    {
        if (count[i] != 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{

    string s1 = "anuj", s2 = "juna";
    cout << IsAnagram(s1, s2);
    return 0;
}