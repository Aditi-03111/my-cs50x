#include <ctype.h>
#include <stdio.h>
#include <string.h>

int rev();
int main(void)
{
    printf("%i",rev());
}
int rev()
{
    int array[] = {1,2,3,4,5,6};
    int k = 2;
    int l = sizeof(array)/sizeof(array[0]);

    for (int i=k; i<l; i++)
    {
        return array[i];
    }
    
}

