#include <iostream>

using namespace std;

// bool ispow2(int n)
// {
//     if(n==0)
//     return false;

//     while(n!=1)
//     {
//         if(n%2!=0)
//         return false;

//         n=n/2;
//     }
//     return true;
// }

bool ispow2(int n) {
    if (n == 0)
        return false;

    return ((n & (n - 1)) == 0);

    //! onlr line expression for above
    //  return (n!=0)&&((n&(n-1))==0);
}

int main() {
    int k;
    cin >> k;
    cout << ispow2(k);
    return 0;
}