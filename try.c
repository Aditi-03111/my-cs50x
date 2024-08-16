#include <ctype.h>
#include <stdio.h>
#include <string.h>

int rev(int array[],int l);
int main(void)
{
    int array[] = {1,2,3,4,5,6};
    int l = sizeof(array)/sizeof(array[0]);
    printf("%i", rev(array,l));
}
int rev(int array[],int l)
{
    int k =2;
    for (int i = 0; i<l; i++)
    {
        if (i>k)
        {
            return(array[i]);
        }
        else
        {
            return 1;
        }
    }
}


