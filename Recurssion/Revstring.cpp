#include <bits/stdc++.h>
using namespace std;

void PrintRev(string s, int n, int i = 0) {
    if (i == n)
        return;

    PrintRev(s, n, i + 1);
    cout << s[i];
}
int main() {
    string s = "anuj";
    int n = s.length();
    PrintRev(s, n);
    return 0;
}