#include <bits/stdc++.h>
using namespace std;
//!tHREE POINTER APPROACH o(N^2)
//*ONE MORE APPROACH IS THAT IS WE FIND THE PAIR OF ELEMENT IN THE ARRAY AND THEN WE CALCULATE IF THE SUM OF THIS PAIR
//*OS EQUAL TO TARGET POINTER ELEMENT IF SO THEN TRUE IMPLEMENTATIO NIS IN COPY

bool preSent(int arr[], int n, int x)
{
    int l = 0, m = l + 1, h = n - 1;

    while (l < h)
    {
        if (m < h)
        {
            if (arr[m] + arr[l] + arr[h] == x)
            return true;

            else if (x > (arr[m] + arr[l] + arr[h]))
            {
                m++;
            }
            else if (x < (arr[m] + arr[l] + arr[h]))
            {
               h--;
            }
        }

        else 
        {
            l++;
            m = l + 1;
            h = n - 1;
        }
    }
    return false;
}

int main()
{

    int arr[] = {2, 3, 4, 8, 9, 20, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << preSent(arr, n, 32);
    return 0;
}