#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROCH T.C=O(N^2) A.S=O(1)
// void RotateByone(string &s)
// {
//     char temp = s[0];
//     for (int i = 0; i < s.length() - 1; i++)
//     {
//         s[i] = s[i + 1];
//     }
//     s[s.length() - 1] = temp;
// }
// bool Rotations(string &s1, string &s2)
// {
//     int n = s1.length();
//     int m = s2.length();

//     if (n != m)
//         return false;
//     if (s1 == s2)
//         return true;

//     for (int i = 0; i < n; i++)
//     {
//         RotateByone(s2);
//         if (s1 == s2)
//             return true;
//     }

//     return false;
// }
bool Rotations(string& s1, string& s2) {
    if (s1.length() != s2.length()) {
        return false;
    }
    return ((s1 + s1).find(s2) != string::npos);
}
int main() {
    string s1 = "ABAB", s2 = "BABA";
    cout << Rotations(s1, s2);

    return 0;
}