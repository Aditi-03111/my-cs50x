#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int rev[]={};
    int i;
    int array[]={1,2,3,4,5,6,7};
    for (i=2; i<(sizeof(array)/sizeof(array[0])); i++)
    {
        if (i==(sizeof(array)/sizeof(array[0]))-1)
        {
            int j;
            for (j=0; j<2; j++)
            {

                 printf("%i",array[j]);
                 rev[j]=array[j];

            }
        }
        else
        {
            printf("%i", array[i]);
            rev[i-2]=array[i];
        }

    }
    printf(array[]);
}

