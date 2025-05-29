#include<bits\stdc++.h>
#include<string.h>
using namespace std;

// int missing(int array[],int n)
// {
//     int temp=array[0];
//         for(int i=1;i<n;i++)
//         {
//             temp=temp^array[i];
            
//         }
//         int temp2=1;
//         for(int j=2;j<=n+1;j++)
//         {
//             temp2=temp2^j;
//         }
        
        
//         return temp^temp2;
//     }

    string reverseParentheses(string s) {

        int i = -1, j = s.length() + 1;
        while (true) {
            do {
                i++;
            } while (s[i] != '(' && s[i] != ')');

            do {
                j--;
            } while (s[j] != '(' && s[j] != ')');

            if (i >= j)
                break;

            if(i==-1)
            return s;    

            reverse(s.begin() + i, s.begin() + j + 1);
        }

        string ans = "";

        for (int i = 0; i < s.length(); i++) {
            if (s[i] != '(' && s[i] != ')') {
                ans += s[i];
            }
        }
        return ans;
    }


int main()
{

    int arr[]={2,3,4};
    int n=4;
    cout<<reverseParentheses("anuj");



    
return 0;
}