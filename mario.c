#include <stdio.h>
#include <cs50.h>


int main(void)
{
    int n=get_int("enter no. of rows for the pattern");
    for (int i=0; i<n ; i++)
    {
        printf(" ");
        for (int j=0; j<i;j++)
        {
            printf("#");
        printf("\n");
        }
    }
}
