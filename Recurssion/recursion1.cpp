#include <iostream>
#include <string.h>
using namespace std;

// int fun(int n)
// {
//     if(n==0)
//     return n;

//     cout<<n<<endl;
//     fun(n-1);
//     cout<<n<<endl;

// }

// int fun(int n)
// {
//     if(n==0)
//     return 1;

//     fun(n-1);
//     cout<<n<<endl;
//     fun(n-1);
// }
int fun(int n) {
    if (n == 1)
        return 0;

    else
        return 1 + fun(n / 2);
}
int main() {
    cout << fun(16);
    return 0;
}