#include <cs50.h>
#include <stdio.h>
#include <string.h>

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
