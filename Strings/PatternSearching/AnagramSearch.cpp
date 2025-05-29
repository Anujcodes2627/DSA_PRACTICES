#include <bits/stdc++.h>
using namespace std;

//! NAIVE METHOD
// const int Char = 265;
// bool IsAnagram(string patt, string txt, int i)//*utility function;
// {

//     int count[Char] = {0};

//     for (int j = 0; j < patt.length(); j++)
//     {
//         count[patt[j]]++;
//         count[txt[i + j]]--;
//     }

//     for (int i = 0; i < Char; i++)
//     {
//         if (count[i] != 0)
//         {
//             return false;
//         }
//     }
//     return true;
// }
// bool isPresent(string patt, string txt)
// {
//     int m = patt.length();
//     int n = txt.length();

//     for (int i = 0; i <= n - m; i++)
//     {
//         if (IsAnagram(patt, txt, i))
//             return true;
//     }
//     return false;
// }

//! Effiecient solution
const int CHAR = 256;
bool aresame(int arr1[], int arr2[])
{
    for (int i = 0; i < CHAR; i++)
    {
        if (arr1[i] != arr2[i])
            return false;
    }
    return true;
}
bool isPresent(string patt, string txt)
{
    int CT[CHAR] = {0}, CP[CHAR] = {0};

    for (int i = 0; i < patt.length(); i++)
    {
        CT[txt[i]]++;
        CP[patt[i]]++;
    }

    for (int i = patt.length(); i < txt.length(); i++)
    {
        if (aresame(CT, CP))
            return true;

        CT[txt[i]]++;
        CT[txt[i - patt.length()]]--;
    }

    return false;
}
int main()
{
    string patt = "frog";
    string txt = "geeksforgeeks";
    cout << isPresent(patt, txt);
    return 0;
}