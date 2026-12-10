#include <iostream>
int fac(int n) {
    if (n == 0)
        return 1;

    return (n * fac(n - 1));
}

int fab(int n) {
    if (n <= 1)
        return n;

    return fab(n - 1) + fab(n - 2);
}

int sumn(int n) //*this is recursivr solution below
{
    if (n == 0)
        return 0;

    return n + sumn(n - 1);
}

inline int sum(int n) //! this is direct formula
{
    return n * (n + 1) / 2;
}

using namespace std;
int main() {
    int i, n;
    // cin>>n;
    cout << sum(43);

    // for(i=0;i<=n;i++){

    // cout<<fab(i);
    // }

    return 0;
}