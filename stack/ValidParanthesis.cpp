#include <bits/stdc++.h>
using namespace std;
bool match(char a,char b)
{
    return((a=='('&&b==')')||(a=='{' && b=='}')||(a=='['&&b==']'));
}
bool ValidPranthesis(string s)
{
    stack<char> st;
    int n = s.length();
    int k = 0;
    while (k < n)
    {
        if ( s[k] == '{' || s[k] == '(' || s[k] == '[')
        {
          st.push(s[k]);
        }
        else{
            if(st.empty()==true)return false;

            else if(match(st.top(),s[k])==false)
            {
               return false;
            }
            else{
                st.pop();
            }
        }
        k++;
        
    }
    
    return st.empty();
}
int main()
{
    string s="{}[()]";
    cout<<ValidPranthesis(s);
    return 0;
}