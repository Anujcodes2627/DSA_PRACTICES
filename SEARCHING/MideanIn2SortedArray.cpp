#include <bits/stdc++.h>
using namespace std;
float MEdian(vector<int> a1, vector<int> a2) {
    int n1 = a1.size();
    int n2 = a2.size();

    int l = 0, h = n1 - 1;

    while (l <= h) {
        int i1 = (l + h) / 2;
        int i2 = (n1 + n2 + 1) / 2 - i1;

        if (a1[i1 - 1] < a1[i1] && a2[i2 - 1] < a2[i2]) {
            int med = a1[i1 - 1] + a2[i2 - 1];
            return med / 2;
        }
    }
}
int main() { return 0; }