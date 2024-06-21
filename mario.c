#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n=get_int("Height ");
    for (int i=n; i>0 ; i--)
    {
        printf("\n");
        for (int j=i;j>0;j--)
        {
            printf("#");
        }
        for (int k=n-i;k>0;k--)
        {
            printf("+");
        }
     }

}


}

