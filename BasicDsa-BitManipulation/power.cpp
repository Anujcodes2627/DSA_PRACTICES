#include <iostream>

using namespace std;

// int power(int x,int n)
// {
//     int k=1;
//     for(int i=1;i<=n;i++)
//     {
//         k=k*x;
//     }
//    cout<<k;
//}

// int power(int x,int n)
// {
//     if(n==0)
//     return 1;
//     int temp=power(x,n/2);

//     temp=temp*temp;
// if(n%2==0)
// {
//     return temp;
// }
// else
// return temp*x;

// }

int power(int x, int n)
{
    int r=1;
    while (n > 0)
    {
        if (n % 2 != 0)
        {
            r = r * x;
        }

        x = x * x;
        n = n / 2;
    }
    return r;
}
    //  int r=1;

//    int power(int x,int n,int M )
//{
//     while (n > 0)
//     {
//         if (n&1) //THIS IS BIT WISE OPERATOR IT IMPLIES THAT IF N%2=1 
//                  //MEANS ODD IT SAME AS N%2!=0  SO IT IS LITTLE FASTER
//         {
//             r = (r * x)%M;//modular arithmatics used to stop overflow
//         }

//         x = (x * x)%M;
//         n = n>>1;//HERE USED OPERATOR IS SHIFT BITWISE OPERATOR 
//                  //MENS IT DIVDES NUM BY 2 SAME AS N/2    
//     }
//     return r;
// }

int main()
{
    int x, y;
    cin >> x >> y;
    cout << power(x, y);

    return 0;
}