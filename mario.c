#include <stdio.h>
#include <cs50.h>


int main(void)
{
    int n=get_int("enter no. of rows for the pattern");
    for (int i=0; i<n+1 ; i++)
    {
        printf("\n");
        for (int j=0; j<i+1;j++)
        {
            printf(" ");
        }
        for (int k=0; k<n-i; k++)
        {
            printf("#");
        }
    printf("\n");
     }


}
