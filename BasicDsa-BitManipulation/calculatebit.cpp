#include <iostream>
using namespace std;
// naive solution
//

// brial kernings algo
int countbit(int n)
{
    int r = 0;
    while (n > 0)
    {

        n = (n & (n - 1));
        r++;
    }
    return r;
}

int main()
{
    int i;
    cin >> i;
    cout << countbit(i);
    return 0;
}