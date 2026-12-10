#include <bits/stdc++.h>

using namespace std;
int addarr(int arr[], int c, int brr[]) {
    int f = 4;
    int s = 2;

    for (int i = 0; i < c; i++) {
        for (int j = 0; j < f; j++) {
            for (int k = 0; k < s; k++) {
                if (arr[j] < brr[k]) {
                    arr[i] = brr[k];
                }
            }
        }
    }
}
int main() {
    int a[7] = {1, 2, 3, 4, 0, 0, 0};
    int c = 7;
    int b[] = {1, 2};

    addarr(a, 7, b);
    for (int i = 0; i < 7; i++) {
        cout << a[i];
        return 0;
    }
}