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
        for (j=0;j < strlen(s[i]);j++)
        {
            string w = s[i];
            int k;
            for (k=0,k<strlen(w[j]),k++)
            {
                printf("d");
            }
        }
    }
}


