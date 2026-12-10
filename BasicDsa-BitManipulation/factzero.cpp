#include <iostream>

using namespace std;

// int fact(int n){

//     int f=1;

//     for(int i=0;i<=n;i++){
//         f=f*i;
//     }

//     int r=0;
//     while(f%10==0)
//     {
//         r++;
//         f=f/10;
//     }
//     return r;
// }

int fact2(int n) {
    int r = 0;
    for (int i = 5; i <= n; i * 5) {
        r = r + n / i;
    }
    return r;
}

int main() {
    int k;
    cin >> k;
    cout << fact2(k);

    return 0;
}