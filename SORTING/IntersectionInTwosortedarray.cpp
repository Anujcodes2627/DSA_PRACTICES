#include <bits/stdc++.h>
using namespace std;
// void Intersection(int a[], int b[],int n1,int n2)
// {

//     for (int i = 0; i < n1; i++)
//     {
//         if (i > 0 && a[i] == a[i - 1])
//             continue;

//         for (int j = 0; j < n2; j++)
//         {
//             if (a[i] == b[j])
//             {
//                 cout << b[j]<<" ";
//                 break;
//             }
//         }
//     }
// }
//*T.C=O(m+n) A.S=O(1);
#include <iostream>
using namespace std;

void Intersection(int a[], int b[], int n1, int n2)
{
    int i = 0, j = 0;

    while (i < n1 && j < n2)
    {
        if (i > 0 && a[i] == a[i - 1])
        {
            i++;
            continue;
        }

        if (a[i] == b[j])
        {
            cout << a[i] << " ";
            i++, j++;
        }
        else if (a[i] > b[j])
        {
            j++;
        }
        else
        {
            i++;
        }
    }
}

// void Intersection(vector<int> a, vector<int> b)
// {
//     int n1 = a.size() - 1, n2 = b.size() - 1;
//     int res = 1;
//     for (int i = 1; i <= n1; i++)
//     {
//         if (a[res] != a[i])
//         {
//             a[res] = a[i];
//             res++;
//         }
//     }
//     res = 1;
//     for (int i = 1; i <= n2; i++)
//     {
//         if (b[res] != b[i])
//         {
//             b[res] = b[i];
//             res++;
//         }
//     }
//     int i = 0, j = 0;

// }

int main()
{
    int a[] = {1, 1, 2, 7, 8};
    int b[] = {1, 2, 3, 4, 7};

    Intersection(a, b, 5, 5);

    return 0;
}
//! related to hard question on leat code containd dupli 3
// int n = nums.size() - 1;
// int i = 0;
// int j = n - 1;
// bool flag = false;

// while (i < n)
// {
//     while (j > i)
//     {
//         if (nums[i] == nums[j])
//         {
//             if (abs(i - j) <= indexDiff &&
//                 abs(nums[i] - nums[j]) <= valueDiff)
//             {
//                 flag = true;
//                 j--;
//             }
//             else
//             {
//                 return false;
//             }
//         }

//         j--;
//     }
//     i++;
//     j = n - 1;
// }

// return flag;
// }