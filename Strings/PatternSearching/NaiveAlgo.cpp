#include <bits/stdc++.h>
using namespace std;

void patternSearching(string txt, string patt)
{
    int i = 0, j = 0;
   for(int i=0;i<=txt.length()-patt.length();i++)
    {
        if (txt[i] == patt[j])
        {
            j++;
            int idx = i;
            while (j < patt.length())
            {
                if (txt[i + j] != patt[j])
                {
                    break;
                }
                j++;
            }
            if(j==patt.length())
            {
                cout<<idx<<" ";
            }
            j=0;
        }
        
    }
}
int main()
{
    string txt = "ABCABCD";
    string patt = "ABD";
    patternSearching(txt, patt);

    return 0;
}