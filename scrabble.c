#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    int z = 0;
    string a="AEILTUaeilnorstu";
    string b="DGdg";
    string c="BCMPbcmpb";
    string d="FHVWYfhvwy";
    string e="kK";
    string f="JXjx";
    string g="QZqz";
    char array[7][21]={"AEILTUaeilnorstu","DGdg","BCMPbcmpb"}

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
