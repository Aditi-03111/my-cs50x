#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    int array[]={1,2,3,4,5,6,7,8,9};
    int l=sizeof(array)/sizeof(array[0]);
    int i;
    for (i=0 ; i<l ; i++)
    {
        if (array[i]%2==0)
        {
            printf("%i",array[i]);
        }
    }
}
