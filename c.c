#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s[]={"HELLO","world"};
    int i;
    for (i=0; i < 2 ;i++)
    {
        int j;
        for (j=0;j < 7 ;j++)
        {
            printf("%s",s[j]);
        }
    }
}

