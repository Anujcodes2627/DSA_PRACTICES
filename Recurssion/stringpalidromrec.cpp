#include <iostream>
#include <string.h>
using namespace std;
// bool pali(string s) //! SIMPLE SOLUTION
// {
//     int n = s.length(), i;
//     while (i < n)
//     {
//         if (s[i] == s[n - 1 - i])
//             return true;
//         return false;
//         i++;
//     }
// }
bool pali(string& s, int start, int end) //*RECURSSIVE SOLUTION
{
    if (start >= end)
        return true;

    return (s[start] == s[end]) && pali(s, start + 1, end - 1);
}

int main() {
    string s;
    cin >> s;
    int n = s.length();
    cout << pali(s, 0, n - 1);
    return 0;
}