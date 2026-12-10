#include <iostream>
#include <string.h>
using namespace std;
//*THIS IS DONE IN A CONDITIONN TAHT WE START FROM THE LAST ELEMNT OF THE ARRAY THEN GOES ALL THE
//WAY TO THE END ELEMENT FROM LAST *THEN ONCE EW INCLUDE AND ONCE WE DONT INCLUDE THAT ELEMNT WHEN
//WE INCLUDE WE SUBTRACT THAT FROM SUM AND WHEN WE DONT INCLUDE WE KEEP THE SUM AS CONSATT *AT THE
//AND WE TAKE ALL THOSE SUB SET WHICH HAVE THE SUM AS ZERO AND RETURNING 1 IF SO OTHERWISE ZERO
//! NOTE IN THIS WE DONT MANTAIN THE SUBSET WE MAINTAIN THE SUM VARIEABLE FOR THAT PURPOSE
int coutnsubset(int arr[], int n, int sum) {
    if (n == 0)
        return (sum == 0) ? 1 : 0;

    return coutnsubset(arr, n - 1, sum) + coutnsubset(arr, n - 1, sum - arr[n - 1]);
}
int main() {
    int sum = 25;
    int arr[] = {10, 20, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << coutnsubset(arr, n, sum);
    return 0;
}