#include <iostream>
#include <string.h>
#include <math.h>
using namespace std;

int maxpice(int n, int a, int b, int c) {
    if (n == 0)
        return 0;
    if (n < 0)
        return -1;

    int res = max(maxpice(n - a, a, b, c), maxpice(n - b, a, b, c));
    int k = max(res, maxpice(n - c, a, b, c));

    if (k == -1)
        return -1;

    return k + 1;
}
int main() {
    cout << maxpice(17, 11, 9, 12);
    return 0;
}