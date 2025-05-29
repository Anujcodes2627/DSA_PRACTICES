#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH T.C=O(N^2) A.S=O(1)
// int LeftMostRepaeting(string s)
// {
//     int n = s.length();

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             if (s[i] == s[j])
//             {
//                 return i;
//             }
//         }
//     }
//      return -1
// }

//! BETTER APPROACH USING EXTRA SPACE T.C=O(N) A.S=O(CHAR)
// const int CHAR=256;
//  int LeftMostRepaeting(string s){
//     int  count[CHAR]={0};

//     for(int i=0;i<s.length();i++)
//     {
//         count[s[i]]++;

//     }
//     for(int i=0;i<s.length();i++)
//     {
//         if(count[s[i]]>1){
//             return i;
//         }

//     }
//     return -1;

// }
//! EFFICIENT APPROACH-1 T.C=O(N) A.S=O(CHAR)
// const int CHAR = 256;
// int LeftMostRepaeting(string s)
// {
//     int n = s.length();
//     int FirstIndex[CHAR];
//     fill(FirstIndex, FirstIndex + CHAR, -1); //& fill() function-->  USED TO INITIALIZE THE VALUES IN ARRAY
//     int res=INT_MAX;
//     for(int i=0;i<s.length();i++)
//     {
//         if(FirstIndex[s[i]]==-1)
//         {
//             FirstIndex[s[i]]=i;
//         }
//         else{
//             int fidx=FirstIndex[s[i]];
//             res=min(res,fidx);
//         }
        
//     }
//     return (res==INT_MAX)?-1:res;
// }
//! EFFICIENT APPROACH-2 T.C=O(N) A.S=O(CHAR)
const int CHAR = 256;
int LeftMostRepaeting(string s){

    bool visited[CHAR];
    fill(visited,visited+CHAR,false);
    int res=INT_MAX;

    for(int i=s.length()-1;i>=0;i--)
    {
        if(visited[s[i]]==true)
        {
            res=i;

        }
        else{
            visited[s[i]]=true;
        }
    }
    return (res==INT_MAX)?-1:res;

}
int main()
{
    string s = "aBfvdvbfbBx";
    cout << LeftMostRepaeting(s);
    return 0;
}