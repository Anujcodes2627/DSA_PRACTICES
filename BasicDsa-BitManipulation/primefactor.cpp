#include <iostream>
using namespace std;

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

int primefac(int n) {
    for (int i = 2; i < n; i++) {
        if (prime(i)) {
            int x = i;
            while (n % x == 0) {
                cout << i << "\t";
                x = x * i;
            }
        }
    }
}

int main() {
    int k;
    cin >> k;
    cout << primefac(k);
    return 0;
}