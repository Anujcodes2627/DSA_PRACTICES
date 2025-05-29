#include <bits/stdc++.h>
using namespace std;
const int CHAR = 256;
int fact(int n)
{
    int res = 1;
    while (n > 0)
    {
        res *= n;
        n -= 1;
    }
    return res;
}
int LexRank(string s)
{
    int n = s.length();
    int res = 1;
    int mul = fact(n);
    int count[CHAR] = {0};
    //*calculate fre
    for (int i = 0; i < n; i++)
    {
        count[s[i]]++;
    }
    //*calculate cummulative fre
    for (int i = 1; i < CHAR; i++)
    {
        count[i] += count[i - 1];
    }
    for (int i = 0; i < n - 1; i++)
    {
        mul = mul / (n - i);
        res += count[s[i] - 1] * mul;
        for (int j = s[i]; j < CHAR; j++)
            count[j]--;
    }

    return res;
}
int main()
{
    string s="STRING";
    cout<<"Rank is "<<LexRank(s);
    return 0;
}