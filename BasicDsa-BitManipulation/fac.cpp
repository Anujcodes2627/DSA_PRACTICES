#include <iostream>

using namespace std;
int rec(int n) {
    if (n == 0)
        return 1;

    return n * rec(n - 1);
}
int main() {
    int n, c = 1;
    cin >> n;
    cout << rec(n);

    //     for(int i=1;i<=n;i++)
    //     {
    //         c=c*i;

    //     }
    //     cout<<c;
}
