#include <iostream>
#include <conio.h>
#include <math.h>

using namespace std;

int sumn(int n) {
    if (n <= 0)
        return 0;

    return n + sumn(n - 1);
}

int main() {
    int k;
    cin >> k;
    cout << "sum is =" << "\t" << sumn(k);
    return 0;
}