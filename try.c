#include <ctype.h>
#include <stdio.h>
#include <string.h>

int rev(int array[]);
int main(void)
{
    int array[] = {1,2,3,4,5,6};
    printf("%i",rev(array[]));
}
int rev(int array[])
{

    int k = 2;
    int l = sizeof(array)/sizeof(array[0]);

    for (int i=k; i<l; i++)
    {
        printf("%i", array[i]);
    }
}

