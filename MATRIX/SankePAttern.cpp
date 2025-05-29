#include <bits/stdc++.h>
using namespace std;
void SnakePatter(vector<vector<int>> arr)
{
    int j = 0, i = 0;

    while (i < arr.size())
    {
        if (j == 0)
        {
            while (j <= arr[i].size() - 1)
            {
                cout << arr[i][j] << "\t";
                j++;
            }
            cout << endl;
            i++;
            j--;
        }
        else
        {

            while (j >= 0)
            {
                cout << arr[i][j] <<"\t";
                j--;
            }
            cout << endl;
            i++;
            j++;
        }
    }
    return;
}
int main()
{
    vector<vector<int>> arr = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    SnakePatter(arr);
    return 0;
}