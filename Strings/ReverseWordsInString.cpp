#include <bits/stdc++.h>
using namespace std;
// string rev(string &s)
// {
//     int i = 0, j = s.length() - 1;

//     while (i < j)
//     {
//         swap(s[i], s[j]);
//         i++, j--;
//     }

//     return s;
// }

//! SOLUTION THAAT IS NOT INPLACE BUT EFFICIENT
// string ReverseWords(string s)
// {

//     int i = 0, j = s.length() - 1;
//     string ans, temp;

//*    THESE STARTING TO LOOPS ARE USED TO REMOVE TRALING AND STARTING NON NEEDED SPACES
//     for (int m = 0; m < j; m++)
//     {
//         if (s[m] == ' ')
//             i++;

//         else
//             break;
//     }
//     for (int m = j; m >= 0; m--)
//     {
//         if (s[m] == ' ')
//             j--;

//         else
//             break;
//     }
//     while (i <= j)
//     {
//         if (s[j] != ' ')
//         {
//             temp += s[j];
//             j--;
//         }
//         else if (!temp.empty())
//         {
//             rev(temp);
//             ans = ans + temp + ' ';
//             temp = "";
//             j--;
//         }
//         else
//         {
//             j--;
//         }
//     }

//     if (!temp.empty())
//     {
//         rev(temp);
//         ans = ans + temp;
//     }

//     return ans;
// }
string rev(string& s, int i, int j) {

    while (i < j) {
        swap(s[i], s[j]);
        i++, j--;
    }

    return s;
}
string ReverseWords(string s) {
    int n = s.length();
    int start = 0;
    for (int end = 0; end < s.length(); end++) {
        if (s[end] == ' ') {
            rev(s, start, end - 1);
            start = end + 1;
        }
    }
    rev(s, start, n - 1);

    rev(s, 0, n - 1);

    return s;
}
int main() {
    string s = "Hello World";
    cout << ReverseWords(s);
    return 0;
}