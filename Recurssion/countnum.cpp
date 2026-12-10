#include <iostream>

using namespace std;

int countno(int n) {
    int c = 0;
    while (n != 0) {
        n = n / 10;
        c++;
    }
    return c;
}

int main() {
    int k;
    cin >> k;
    cout << countno(k);
    return 0;
}