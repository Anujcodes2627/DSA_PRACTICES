#include <iostream>
#include <string.h>
using namespace std;

//! INSERTION OF ELEMENT AT TARGET POSITION

int insert(int arr[], int n, int c, int x, int pos)
{
    if (n == c)
        return n;

    int idx = pos - 1;

    for (int i = n - 1; i >= idx; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[idx] = x;

    return n + 1;
}
//! deletion OF  target ELEMENT

int deleteopp(int arr[], int n, int x)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            break;
        }
    }

    if (i == n)
        return n;
    for (int j = i; j < n - 1; j++)
    {

        arr[j] = arr[j + 1];
    }
    return n - 1;
}
int main()
{

    int arr[] = {1, 2, 3, 4, 5};

    int n = sizeof(arr) / sizeof(arr[0]);
    n = deleteopp(arr, n, 5);
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << n;
    return 0;
}
