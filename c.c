#include <cs50.h>
#include <stdio.h>
int rev();
int rev(void)
{
    int i;
    int array[]={1,2,3,4,5,6,7};
    int k =2;
    int p = (sizeof(array)/sizeof(array[0]));
    for (i=k; i<p ; i++)
    {
        if (i==p-1)
        {
            printf("%i", array[i]);
            int j;
            for (j=0; j<k; j++)
            {

                 printf("%i",array[j]);

            }
        }
        else
        {
            printf("%i", array[i]);
        }
    }
}

