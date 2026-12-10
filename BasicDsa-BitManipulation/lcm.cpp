#include <iostream>

using namespace std;

int lcm(int a, int b) {
    int r = max(a, b), c = 0;
    for (int i = r; i <= a * b; i++) {
        if (i % a == 0 && i % b == 0) {
            c = i;
            break;
        }
    }
    return c;
}
int main() {
    int a, b;
    cin >> a >> b;
    cout << lcm(a, b);
    return 0;
}