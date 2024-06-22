#include <cs50.h>
#include <stdio.h>

int c1(int n);
int main(void)
{
    int n;
    do
    {
        n = get_int("cash owed: ");

        printf("%i\n", c1(n) );
    }
    while (n < 0);
}
int c1(int n)
{
    int a = 0;
    while (n > 25)
    ;
    {
        n = n - 25;
        a++;
    return a;
    }
}


