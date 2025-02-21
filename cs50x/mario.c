
#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        n = get_int("Height ");
    }
    while (n < 1);

    for (int i = n; i > 0; i--)
    {
        printf("\n");
        for (int j = i; j > 1; j--)
        {
            printf(" ");
        }
        for (int k = n - i + 1; k > 0; k--)
        {
            printf("#");
        }
    }
    printf("\n");
}
