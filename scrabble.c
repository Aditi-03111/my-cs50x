#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    int z = 0;
    string a="AEILNORSTUaeilnorstu";
    string b="DGdg";
    string c="BCMPbcmpb";
    string d="FHVWYfhvwy";
    string e="kK";
    string f="JXjx";
    char array[]

    string s=get_string("enter s=");
    int i;
    for (i=0; i<strlen(a); i++)
    {
        int j;
        for (j=0; j<strlen(s); j++)
        {
            if (r[i]==s[j])
            {
                z=z+1;
            }
            else
            {
                continue;
            }
        }
    }
printf("%i",z);
}
