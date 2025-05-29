#include <bits/stdc++.h>
using namespace std;

//! Q GIVEN A ARRAY OF  INTEGERS YOU NEED TO FIND A ELEMEENT K IN ARRAY SUCH THAT REPLACING EACH AND EVERY INDEX IN AN
//! BY |Ai-K| WILL GIVE OUT HE SORTED ARRAY IF POSSIBLE RETUN K ELSE RETURN -1;
bool isSorted(vector<int> arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i] < arr[i - 1])
            return false;
    }
    return true;
}
int isPossible(vector<int> arr)
{
    int n=arr.size();
    for(int i=0;i<n;i++)
    {
            

    }
}

int main()
{
    return 0;
}