#include <bits/stdc++.h>
using namespace std;

struct POINT { //*USED FOR DEFINING ARRAY WITH MORE THAN ONE ELEMENT AT SAME INDEX
    int x, y;
};
bool myCom(POINT p1, POINT p2) //*COMPARISON FUNCTION COMPARES ON THE BASES OF X OF ARRAY INDEX AND
                               //ARRANGE THEN IN ACENDING ORDER OF C
{
    return (p1.x < p2.x);
}

int main() {
    int arr[] = {1, 10, 5, 2, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    //*INCREASING ORDER SORT
    sort(arr, arr + n);
    for (int i : arr) {
        cout << i << " ";
    }
    cout << endl;

    //*SORT IN DECENDING ORDER
    sort(arr, arr + n, greater<int>());
    for (auto i : arr) {
        cout << i << " ";
    }
    cout << endl;

    //*SORT  USING OWN COMPARISON FUNCTION
    POINT arr2[] = {{2, 10}, {1, 5}, {10, 5}, {8, 6}};
    sort(arr2, arr2 + n, myCom);
    for (auto i : arr2) {
        cout << i.x << " " << i.y << endl;
    }
    return 0;
}