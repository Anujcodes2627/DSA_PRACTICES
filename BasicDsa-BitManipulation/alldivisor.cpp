#include <iostream>
using namespace std;

// int alldiv(int n) //////doubt
// {

//     for ( int i = 1; i<= n; i++)
//     {
//         if (n % i == 0)
//         {
//             cout << i << "\t";
//         }
//     }
// }
int alldiv(int n) {
    int i;
    for (i = 1; i * i < n; i++) {
        if (n % i == 0)
            cout << i << "\t";
    }

    for (; i >= 1; i--) {
        if (n % i == 0)
            cout << n / i << "\t";
    }
}
int main() {
    int k;
    cin >> k;
    alldiv(k);
    return 0;
}