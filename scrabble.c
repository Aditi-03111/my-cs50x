#include <cs50.h>
#include <stdio.h>
#include <string.h>
int count(string p);
int main(void)
{
    string a = get_string("Player 1 ");
    string b = get_string("Player 2 ");
    if ( count(a) > count(b) )
    {
        printf("player 1 wins");
    }
    else
    {
        printf("player 2 wins");
    }
}
int count(string p)
{
    int a = 0;
    string arry[7][20] = {{"AEILNORSTU","DG","BCMP","FHVWY","K","JX","QZ"}};
    int i;
    for(i=0 ; i < 7 ; i++)
    {
        string j;
        string[20]=arry[i];
        for (j=0; j<strlen(w);j++)
        {
            string k;
            for (k=0; k<strlen(arry[i][j]);k++)
            {
                if (arry[i][j]==p[k])
                {
                    a=a+1;
    return a;
                }
            }
        }
    }
}

