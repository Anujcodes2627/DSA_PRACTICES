#include <bits/stdc++.h>

using namespace std;
void SortArr(vector<int>& arr) {
    int n = arr.size();

    //! NEGAGTIVE POSITIVE
    // int i=0,j=n-1,k=0;
    // while(k<=j)
    // {
    //     if(arr[k]<0)
    //     {
    //         swap(arr[i],arr[k]);
    //         i++;
    //     }
    //
    //     k++;
    //
    // }
    //! EVEN AND ODD
    // int i=0,j=n-1,k=0;
    // while(k<=j)
    // {
    //     if(arr[k]%2==0)
    //     {
    //         swap(arr[k],arr[i]);
    //         i++;
    //     }
    //     k++;
    // }

    //! BINARY ARRAY
    // int i=0,j=n-1,k=0;
    // while(k<=j)
    // {
    //     if(arr[k]==0)
    //     {
    //         swap(arr[i],arr[k]);
    //         i++;
    //     }

    //     k++;
    // }

    //! SOLUTION BASED ON HOARES PARTITION
    int i = -1, j = n;

    while (true) {
        do {
            i++;
        } while (arr[i] == 0);
        do {
            j--;
        } while (arr[j] == 1);

        if (i >= j)
            return;

        swap(arr[i], arr[j]);
    }
}
int main() {

    vector<int> arr = {0, 1, 1, 1, 0, 0, 1, 0, 1};
    for (int n : arr) {
        cout << n << " ";
    }
    cout << endl;
    SortArr(arr);

    for (int n : arr) {
        cout << n << " ";
    }
    return 0;
}