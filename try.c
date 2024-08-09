#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    int array[]={1,2,3,4,5,6,7,8,9};
    int od[30];
    int ev[30];
    int l=sizeof(array)/sizeof(array[0]);
    int i;
    int k=0;
    int j=0;
    for (i=0 ; i<l ; i++)
    {
        if (array[i]%2==0)
        {
            ev[k]=array[i];
            k++;
        }
        else
        {
            od[j]=array[i];
            j++;
        }
    }
}
