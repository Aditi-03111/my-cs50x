#include <cs50.h>
#include <stdio.h>
#include <string.h>
 int main(void)
 {
    char arry[2][10] = {"hello","world"};
    int i;
    for (i=0;i<2;i++)
    {
        printf("%s",arry[i]);
    }
 }
