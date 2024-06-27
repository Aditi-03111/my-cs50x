#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("Player 1 ");

    int a = 0;
    string arry[] = {"AEILNORSTU","DG","BCMP","FHVWY","K","JX","QZ"};
    int i;
    for(i=0 ; i < 7 ; i++)
    {
        int j;
        for (j=0; j<strlen(arry[i]);j++)
        {
            int k;
            for (k=0; k<strlen(s);k++)
            {
                if (i==0 && s[k]==arry[i][j])
                {
                    a=a+1;
                    break;
                }
                else if (i==1 && s[k]==arry[i][j])
                {
                    a=a+2;
                    break;
                }
                else if (i==2 && s[k]==arry[i][j])
                {
                    a=a+3;
                    break;
                }
                else if (i==3 && s[k]==arry[i][j])
                {
                    a=a+4;
                    break;
                }
                else if (i==4 && s[k]==arry[i][j])
                {
                    a=a+5;
                    break;
                }
                else if (i==5 && s[k]==arry[i][j])
                {
                    a=a+8;
                    break;
                }
                else if (i==6 && s[k]==arry[i][j])
                {
                    a=a+10;
                    break;
                }
                else
                {
                    a=a+0;
                    break;
                }
            }
        }
    }
printf("%i",a);
}
