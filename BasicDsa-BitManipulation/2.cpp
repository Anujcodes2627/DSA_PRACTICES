#include <iostream>
using namespace std;

int getsum(int arr[], int n) {

    int sum = 0;
    if (n % 2 != 0)
        cout << 0;
    else
        for (int i = 0; i < n; i++) {
            sum = sum + arr[i];
            cout << sum;
        }
}

int main() {

    int k, s, arr[s];
    cout << "Enter size of array";
    cin >> s;
    cout << "Enter array elements";
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    cout << "enter number";
    cin >> k;
    cout << getsum(arr, s);
    return 0;
}
