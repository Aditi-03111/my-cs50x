#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    int a = 0;
    string r="AEILNORSTUaeilnorstu";
    string s=get_string("enter s=");
    int i;
    for (i=0; i<strlen(r); i++)
    {
        int j;
        for (j=0; j<strlen(s); j++)
        {
            if (r[i]==s[j])
            {
                a=a+1;
            }
            else
            {
                continue
            }
        }
    printf("%i",a);

    }

}
