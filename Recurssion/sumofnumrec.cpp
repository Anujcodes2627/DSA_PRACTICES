#include <iostream>
#include <string.h>

using namespace std;

// int sum(int n) //!NON RECURSIVE SOLUTION
// {
//     int r = 0, s;
//     while (n > 0)
//     {
//         s = n % 10;
//         r = r + s;
//         n = n / 10;
//     }

//     cout << r;
// }
//*RECURSIVE SOLUTION
int  sum(int n)
{
    if (n == 0){
        
        return 0;
    }

    int s;
    s = n % 10;

    return s + sum(n / 10);
}

int main()
{
    cout << sum(38);
    return 0;
}
