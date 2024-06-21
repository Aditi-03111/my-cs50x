#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n=get_int("Height ");
    for (int i=n; i>n+1 ; i++)
    {
        printf("\n");
        for (int j=n; j>i+1;j++)
        {
            printf("#");
        }
        for (int k=n; k>n-i; k++)
        {
            printf(" ");
        }
     }


}

