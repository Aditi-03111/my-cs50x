#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int count(string p);
int main(void)
{
    string y = get_string("Player 1 ");
    string x = get_string("Player 2 ");

    if ( count((x)) > count((y)) )
    {
        printf("player 1 wins");
    }
    else if ( count((x)) < count((y)) )
    {
        printf("player 2 wins");
    }
    else if (count(x)==count(y))
    {
        printf("Tie!");
    }
}
int count(string p)
{
    int a = 0;
    string s[] = {"AEILNORSTUaeilnorstu","DGdg","BCMPbcmp","FHVWYfhvwy","Kk","JXjx","QZqz"};
    int i;
    for(i=0 ; i < 7 ; i++)
    {
        int j;
        for (j=0; j<strlen(s[i]);j++)
        {
            int k;
            for (k=0; k<strlen(p);k++)
            {
                if (i==0 && p[k]==s[i][j])
                {
                    a=a+1;
                }
                else if (i==1 && p[k]==s[i][j])
                {
                    a=a+2;
                }
                else if (i==2 && p[k]==s[i][j])
                {
                    a=a+3;
                }
                else if (i==3 && p[k]==s[i][j])
                {
                    a=a+4;
                }
                else if (i==4 && p[k]==s[i][j])
                {
                    a=a+5;
                }
                else if (i==5 && p[k]==s[i][j])
                {
                    a=a+8;
                }
                else if (i==6 && p[k]==s[i][j])
                {
                    a=a+10;
                }
                else
                {
                    a=a+0;
                }
            }
        }
    }
return a;
}
int main(string x)
{
    for (i=0;i<strlen(x);i++)
    {
        string k =
    }
}
