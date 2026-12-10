#include <iostream>
using namespace std;

int hcf(int a, int b) {
    int r = min(a, b);
    while (r > 0) {
        if (a % r == 0 && b % r == 0) {
            break;
        }
        r--;
    }
    return r;
}
// int hcf2(int a,int b)
// {
//     while(a!=b)
//     {
//         if(a>b)
//         {
//             a=a-b;
//         }
//         else{
//             b=b-a;
//         }

//     }
//     return a;
// }
// int hcf3(int a,int b)
// {
//     if(b==0)
//     return a;
//     else
//     return hcf3(b,a%b);
// }

int main() {
    int a, b;
    cin >> a >> b;
    cout << hcf(a, b);
    return 0;
}