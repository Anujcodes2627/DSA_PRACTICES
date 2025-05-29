#include <iostream>
#include <string.h>
using namespace std;
//! GOOD METHOD T.C O(N^2) A.S O(1)
// int lederinarray(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         bool flag = false;

//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[i] <= arr[j])
//             {
//                 flag = true;
//                 break;
//             }
//         }

//         if (flag == false)
//         {
//             cout << arr[i]<<" ";
//         }
//     }
// }
//! THIS IS ALSO A EFFICIENT WAY BUT PRINTS LEADERS IN REVERSE ORDER SO WE NEED TO STORE THEM FIRST IN ANOTHER
//! ARRAY THEN REVERSE THAT ARRAY TO GET THE ANS T.C 0(N^2) A.S O(N)
int lederinarray(int arr[], int n)
{
    int temp[n], j = 0;
    int curr_lead = arr[n - 1];
    temp[j] = curr_lead;
    j++;

    for (int i = n - 2; i >= 0; i--)
    {
        if (curr_lead < arr[i])
        {
            curr_lead = arr[i];
            temp[j] = curr_lead;
            j++;
        }
    }

    int low = 0, high = j- 1;
    while (low < high)
    {
        int var=temp[high];
        temp[high]=temp[low];
        temp[low]=var;
        low++,high--;
    }
    for (int i = 0; i < j; i++)
    {
        cout << temp[i]<<" ";
    }
}
int main()
{
    int arr[] = {15, 20, 78, 4, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    lederinarray(arr, n);
    

    return 0;
}