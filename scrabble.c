#include <cs50.h>
#include <stdio.h>
#include <string.h>
int count(string p);
int main(void)
{
    string x = get_string("Player 1 ");
    string y = get_string("Player 2 ");
    if ( count(x) > count(y) )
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
    string arry[] = {"AEILNORSTU","DG","BCMP","FHVWY","K","JX","QZ"};
    int i;
    for(i=0 ; i < 7 ; i++)
    {
        int j;
        for (j=0; j<strlen(arry[i]);j++)
        {
            int k;
            for (k=0; k<strlen(p);k++)
            {
                if (i==0 && k==j)
                {
                    a=a+1;
                }
                else
                {
                    a=a+0;
                }
            }
        }

    return a;
    }
}

