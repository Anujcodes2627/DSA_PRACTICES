#include <iostream>
#include <string.h>
using namespace std;
//! NON TAIL RECURRSIVE SOLUTION
// void fun(int n)
// {

//     if (n == 0)
//         return;
//     fun(n - 1);
//     cout << n;
//}
//! TAIL RECURRSIVE SOLUTION
void fun(int n, int k = 1) {

    if (n == 0)
        return;
    cout << k << endl;
    fun(n - 1, k + 1);
}
int main() {
    fun(4);
    return 0;
}