#include <bits/stdc++.h>
using namespace std;

//! Naive Soln

// bool palindrome(string s)
//  {
//      string k;
//      for(int i=s.length()-1;i>=0;i--)
//      {
//          k+=s[i];
//      }
//~we can also use the reverse function inbuilt
//      k=s;
//      revrse(k.begin(),k.end());
//
//
//      if(k==s)
//      {
//          return true;

//     }
//     return false;
// }
//! Efficient Approach
bool palindrome(string s) {
    int i = 0, j = s.length() - 1;

    while (i < j) {
        if (s[i] != s[j])
            return false;

        i++, j--;
    }
    return true;
}
int main() {
    string s = "NAMAN";
    cout << palindrome(s);
    return 0;
}