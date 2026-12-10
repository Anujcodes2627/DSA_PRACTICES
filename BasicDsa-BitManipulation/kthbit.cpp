#include <iostream>
using namespace std;
// using leftshift ;
//  void kthbit(int n,int k)
//  {
//      if(n&(1<<(k-1))!=0)
//      cout<<"yes";
//      else
//      cout<<"no";

// }

// using leftshift ;
void kthbit(int n, int k) {
    if (((n >> (k - 1)) & 1) == 1)
        cout << "yes";
    else
        cout << "no";
}

int main() {
    int n, k;
    cin >> n >> k;

    kthbit(n, k);
    return 0;
}