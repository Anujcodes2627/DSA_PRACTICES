#include <stdio.h>
#include <conio.h>

int fun(int n)
{
    if (n == 0)
        return 0;

    fun(n / 2);
    printf("%d", (n % 2));
}

int main()
{
    int n;
    printf("ENTER THE NUMBER YOU WANT BINARY OF");
    scanf("%d", &n);
    fun(n);
    return 0;
}