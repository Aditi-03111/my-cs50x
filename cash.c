#include <cs50.h>
#include <stdio.h>

int c1(int n);
int main(void)
{
    int n;
    do
    {
        int n = get_int("cash owed: ");

        printf("%i\n", c1(n) );
    }
    while (n < 0);
}
int c1(int n)
{
    int a = 0;
    if (n > 25)
    ;
    {
      for (int n >26; n= n-25)
      a++
    return a;
    }
}
