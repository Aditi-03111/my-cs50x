#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int count(string p);

int main(void)
{
    string a = get_string("Player 1 ");
    string b = get_string("Player 2 ");

    int score_a = count(a);
    int score_b = count(b);

    if (score_a > score_b)
    {
        printf("Player 1 wins with %i points\n", score_a);
    }
    else if (score_b > score_a)
    {
        printf("Player 2 wins with %i points\n", score_b);
    }
    else
    {
        printf("Tie!\n");
    }
}

int count(string p)
{
    int a = 0;
    string arry[7][20] = {{"AEILNORSTU","DG","BCMP","FHVWY","K","JX","QZ"}};
    int points[7] = {1, 2, 3, 4, 5, 8, 10};
    int i, j, k;

    for (i = 0; i < strlen(p); i++)
    {
        char c = toupper(p[i]);
        if (c >= 'A' && c <= 'Z')
        {
            for (j = 0; j < 7; j++)
            {
                for (k = 0; arry[j][k]; k++)
                {
                    if (arry[j][k] == c)
                    {
                        a += points[j];
                        break;
                    }
                }
            }
        }
    }

    return a;
}
