#include <cs50.h>
#include <stdio.h>
#include <string.h>
count()
int main(void)
{
    string a = get_string("Player 1 ");
    string b = get_string("Player 2 ");
}
string count(string p)
{
    int a = 0;
    string s[7][21] = {"AEILNORSTUaeiolnorstu","DGdg","BCMPbcmpb","FHVWYfhvwy","Kk","JXjx","QZqz"};
    int i;
    for(i=0 ; i < 7 ; i++)
    {
        int j;
        for (j=0; j<strlen(i);j++)
        {
            int k;
            for (k=0; k<strlen(p);k++)
            {
                if (s[i][j]==p[k])
                {
                    a=a+1;
    printf
                }
            }
        }
    }
}

