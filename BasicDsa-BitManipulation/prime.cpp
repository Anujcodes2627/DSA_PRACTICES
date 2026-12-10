#include <iostream>

using namespace std;
// NAIEVE APPROACH t.c=O(n)
//  bool prime(int n)
//  {
//      if (n == 1)
//          return false;

//     for (int i = 2; i < n; i++)
//     {
//         if (n % i == 0)
//         {
//             return false;
//             break;
//         }
//     }
//     return true;
// }
// EFFECIENT APPROACH t.=O(sqrtn)
//
////more effecient method if nis large
bool prime(int n) {
    if (n == 1)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;

    for (int i = 5; i * i <= n; i + 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
            break;
        }
    }
    return true;
}

int main() {
    int k;
    cin >> k;
    cout << prime(k);
    return 0;
}