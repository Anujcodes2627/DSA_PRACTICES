#include <iostream>

using namespace std;
int jos(int n, int k) {
    if (n == 1)
        return 0;

    else
        return (jos(n - 1, k) + k) % n;
}
//! if the index of person not starts with zero and stars with one
int myjos(int n, int k) { return jos(n, k) + 1; }
int main() {
    cout << myjos(5, 3);
    return 0;
}