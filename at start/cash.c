#include <cs50.h>
#include <stdio.h>

int c1(int n);
int main(void)
{
    int n;
    do
    {
        n = get_int("cash owed: ");

        printf("%i\n", c1(n));
    }
    while (n < 0);
}
int c1(int n)
{
    int a = 0;
    {
        while (n > 24)
        {
            n = n - 25;
            a = a + 1;
        }
        while (n > 9 && n < 25)
        {
            n = n - 10;
            a = a + 1;
        }
        while (n > 4 && n < 10)
        {
            n = n - 5;
            a = a + 1;
        }
        while (n > 0 && n < 5)
        {
            n = n - 1;
            a = a + 1;
        }
        return a;
    }
}
