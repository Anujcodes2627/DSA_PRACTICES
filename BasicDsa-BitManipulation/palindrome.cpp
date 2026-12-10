#include <iostream>

using namespace std;

bool pal(int n) {
    int rev = 0;
    int tem = n;
    while (tem != 0) {
        int r = tem % 10;
        rev = rev * 10 + r;
        tem = tem / 10;
    }

    return rev == n;
}
int main() {
    int k;
    cin >> k;

    if (pal(k)) {
        cout << "yes";
    } else {
        cout << "no";
    }
    return 0;
}